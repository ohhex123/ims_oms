#include "slaveserialport.h"

/**
*
* @projectName   IIM_MS
* @brief         摘要
* @author        Mr.22
* @date          2022-03-15
* Copyright (c)  Intelligent Microsystem
*
*/

SlaveSerialPort::SlaveSerialPort()
{
    m_port = new QSerialPort;
}

bool SlaveSerialPort::Open(QString PortName,int addr)
{
    if(m_port == NULL){
       m_port = new QSerialPort;
    }

    //设置串口号
    m_port->setPortName(PortName);
    //以读写方式打开串口
    if(!m_port->isOpen()){

        if(m_port->open(QIODevice::ReadWrite)){
            //设置波特率
            m_port->setBaudRate(115200);
            //设置数据位
            m_port->setDataBits(QSerialPort::Data8);
            //设置校验位
            m_port->setParity(QSerialPort::NoParity);
            //设置流控制
            m_port->setFlowControl(QSerialPort::NoFlowControl);
            //设置停止位
            m_port->setStopBits(QSerialPort::OneStop);
            m_recievebuf.clear();
            m_recieving = true;
            m_addr = addr;
            this->start();
            return true;
        }
        else{
            delete m_port;
            m_port = NULL;
            emit addLog("Open Slave serial port failed!");
            return false;

        }
    }else{
        return true;
    }
}

void SlaveSerialPort::Close()
{
    m_recieving = false;
    quit();
    wait(200);
    if(m_port){
        m_port->close();
        delete m_port;
        m_port = NULL;
    }
}

void SlaveSerialPort::SendStrData( QString CmdData){
    QByteArray binByteArray = CmdData.toLatin1();
    char *buf;//只是一个指针
    int len;//buf的长度
    buf = binByteArray.data();
    len = binByteArray.size();
    SendData(3,len,buf);
}

void SlaveSerialPort::SendData(int Cmd_Type,int Cmd_len,char* CmdData)
{
    if(m_port == NULL){
        return;
    }

    char*data = (char*)malloc(Cmd_len + 5);
    data[0] = m_addr;
    data[1] = Cmd_Type;
    data[2] = Cmd_len;
    memcpy(data + 3,CmdData,Cmd_len);

    int crc = CRC16(data,Cmd_len + 3);
    *(data + Cmd_len + 3) = crc%256;
    *(data + Cmd_len + 4) = crc/256;

    m_port->write(data,Cmd_len + 5);

    QByteArray da(data,Cmd_len + 5);

    emit slaveSenddata(QString(da));

    free(data);
}

int SlaveSerialPort::CRC16(char* data,int len)
{
    unsigned short crc = 0xFFFF;
    int i, j;
    for ( j=0; j<len;j++)
    {
        unsigned short dat = (unsigned char)data[j];
        crc=(int)(crc ^dat);
        for ( i=0; i<8; i++)
        {
            if ((crc & 1) > 0)
            {
                crc = (int)(crc >> 1);
                crc = (int)(crc ^ 0xa001);
            }
            else
            {
                crc = (int)(crc >> 1);
            }
        }
    }
    return (crc);
}

void SlaveSerialPort::run()
{
    while(m_recieving){
        //读取串口数据
        QByteArray readComData = m_port->readAll();
        if(readComData.length() != 0){
            m_recievebuf.append(readComData);
            emit receiveMasterData(readComData);
            CheckFrame();
        }

        QThread::msleep(5);
    }
}

void SlaveSerialPort::timerRead(){
    QByteArray readComData = m_port->readAll();
    if(readComData.length() != 0){
        m_recievebuf.append(readComData);
        emit receiveMasterData(readComData);
        CheckFrame();
    }
}



void SlaveSerialPort::CheckFrame()
{
    if(m_recievebuf.length() >= 8){
        if((uchar)m_recievebuf.at(0) != m_addr){
            m_recievebuf.remove(0,1);
            CheckFrame();
            return;
        }

        QByteArray tempbuf = m_recievebuf.left(8);
        int crc = CRC16(tempbuf.data(),6);
        unsigned char crc1 = (unsigned char)(*(tempbuf.data() + 6));
        unsigned char crc2 = (unsigned char)(*(tempbuf.data() + 7));
        if(crc1 !=  crc%256  || crc2 !=  crc/256){
            m_recievebuf.remove(0,1);
            CheckFrame();
            return;
        }

        if(m_recievebuf.length() == 8){
            m_recievebuf.clear();
        }
        else
            m_recievebuf = m_recievebuf.right(m_recievebuf.length() - 8);
    }
}
