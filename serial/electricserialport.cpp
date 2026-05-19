#include "electricserialport.h"
#include "../mainwindow.h"
#include <QMessageBox>

/**
* @projectName   IIM_MS
* @brief         摘要
* @author        Mr.22
* @date          2022-03-15
* Copyright (c)  Intelligent Microsystem
*/

ElectricSerialPort::ElectricSerialPort()
{
    m_port = new QSerialPort;
    higherPreCount = 0;
    lowerPreCount = 0;
}

bool ElectricSerialPort::Open(int baudRate, QString PortName)
{
    if(m_port == NULL){
        m_port = new QSerialPort;
    }


    //设置串口号
    m_port->setPortName(PortName);

    if(!m_port->isOpen()){
        //以读写方式打开串口
        if(m_port->open(QIODevice::ReadWrite)){
            //设置波特率
            m_port->setBaudRate(baudRate);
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
            m_PortName = PortName;
            this->start();
            return true;
        }
        else{
            emit addLog("Open electric serial port failed!");
            delete m_port;
            m_port = NULL;
            return false;
        }
    }else{
        return true;
    }
}

void ElectricSerialPort::Close()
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

QString ElectricSerialPort::sendData(QString command)
{

    if(m_port == NULL){
        return "Error";
    }

    QString buf = command.append("\r\n");

    QString tmpString = "No response!";

//    char *temp=buf.toLocal8Bit().data();
    QByteArray temp = buf.toLocal8Bit();

    if(!command.contains("Mass#02") && !command.contains("Mass#03")&& !command.contains("Mass#18")){ // 5s循环查询温湿度数据，不打印日志
//        qDebug()<<command;
        emit sendText(1,command);

        QString log = "send command to lower computer: "+command;
        emit addLog(log);
    }

    if(m_port->isWritable()){
        m_port->write(temp);
        m_port->waitForBytesWritten(1000);
    }

    QByteArray data;

    while(m_port->waitForReadyRead(1000))
   {
//    if(m_port->isReadable()){
        data = m_port->readAll(); //读取串口数据
        if(!data.isEmpty())
        {
            //读到数据了，退出循环
//            qDebug()<<"Receive Data: "<<QString(data);
            if(data.contains("Mass")){
                tmpString = QString(data);
            }

        }

       m_port->clear();
//    }

    }

    if(!(tmpString.contains("Mass&02") && !(tmpString.contains("Mass&03")))){
        emit receiveText(1,tmpString);
    }
    if(command.startsWith("Mass#01")){
        QString data = tmpString.mid(8);
        QString m_data = data.left(data.size()-1);
        QStringList resultList = m_data.split(":");
        if(resultList.size()>= 2){
//            QString m_VacuumGauge = resultList.at(0);
            emit updateVacuum(m_data);
            QString m_MoPump = resultList.at(1);
            QString m_MolecularPump = m_MoPump.replace("\r","").replace("\n","");
            emit updateMoPump(m_MolecularPump);
        }
    }

    return tmpString;
}


void ElectricSerialPort::run()
{

}

QString ElectricSerialPort::getVacuumGauge(){
    QString data = "";
    QString response = sendData("Mass#01");
    if(response.startsWith("Mass&01")){ // Mass&01#data1: data2
        data = response.mid(8,11);
    }
    return data;
}

#include <qmath.h>
float ElectricSerialPort::getLegalvacuumPa(){
    QString m_pressure = getVacuumGauge();
    if(m_pressure.isEmpty() || m_pressure.contains("Error")){
        QThread::sleep(5);
        m_pressure = getVacuumGauge();
    }

    QStringList mList = m_pressure.split(":");
    QString m_vacuum;
    if(mList.size()==2){
        m_vacuum = mList.at(0);
    }

    float x = m_vacuum.toFloat();
    float y = (6.66667*x)- 9.33;  // p = 10^(5/3U-d)  hPa d=11.33  Pa d=9.33  Torr d = 11.46  U = x*4(分压)旧的规
//    float y = (4*x-7.75)*4/3+2; // p = 10^(U-7.75)/0.75 +C; C = 0 hPa 2 Pa -0.125Torr
    float tmp_vacuum = qPow(10,y); // pa
    return tmp_vacuum;
}

QString ElectricSerialPort::getMolecularPump(){
    QString result = "Error0"; // 无响应
    QString response = sendData("Mass#01");
    if(response.startsWith("Mass&01")){ // Mass&01#data1: data2
        QString data = response.mid(8);
        QString m_data = data.left(data.size()-1);
        QStringList resultList = m_data.split(":");
        if(resultList.size()>= 2){
            result = resultList.at(1);
        }else{
            result = "Error1"; // 返回数据错误
        }
    }
    return result;
}

QString ElectricSerialPort::getTmpHumiPress(){
    QString result = "Error0";
    QString response = sendData("Mass#02");

    if(response.startsWith("Mass&02")){ // Mass&02#data1:data2:data3"\r"
        QString data = response.mid(8);
        QString m_data = data.left(data.size()-1);
        QStringList resultList = m_data.split(":");
        if(resultList.size()>= 3){
            result = m_data;
        }else{
            result = "Error1";
        }
    }
    return result;
}

QString ElectricSerialPort::getSupplyVoltage(){
    QString result = "Error: 获取供电电源信息失败";
    QString response = sendData("Mass#03");
    if(response.startsWith("Mass&03")){ // Mass&03#data1:data2:data3"\r"
        QString data = response.mid(8);
        result = data.left(data.size()-1);
    }
//    qDebug()<<"Supply Voltage: "<<result;
    return result;
}


bool ElectricSerialPort::openMolecularPump(){

    bool m_result =false;
    float m_vacuum = getLegalvacuumPa();
    if(m_vacuum<1000&&m_vacuum>0.000001){
        sendData("Mass#14");
        msleep(100);
        QString valveState = getValveState(0);
        if(valveState != "1"){
            sendData("Mass#14"); // try again
            msleep(100);
            valveState = getValveState(0);
            if(valveState != "1"){
                sendData("Mass#14"); // try again
                msleep(1000);
                valveState = getValveState(0);
            }
        }
      if(valveState == "1"){
    //      MainWindow::moPumpFlag = true;
          emit updateSubSystem_State(0,1);
        m_result =  true;
      }else{
         m_result = false;
            }
    } else{
        QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("Not enough vacuum to open the molecular pump"));
    }
    return m_result;
}

bool ElectricSerialPort::closeMolecularPump(){
    sendData("Mass#04");
    msleep(2000);
    QString valveState = getValveState(0);
    if(valveState != "0"){
        sendData("Mass#04"); // try again
        msleep(2000);
        valveState = getValveState(0);
        if(valveState != "0"){
            sendData("Mass#04"); // try again
            msleep(2000);
            valveState = getValveState(0);
        }
    }
  if(valveState == "0"){
//      MainWindow::moPumpFlag = false;
      emit updateSubSystem_State(0,0);
      return true;
  }else{
      return false;
  }
}

bool ElectricSerialPort::openMechanicalPump(){

    sendData("Mass#15");
    msleep(2000);
    QString valveState = getValveState(1);
    if(valveState != "1"){
        sendData("Mass#15"); // try again
        msleep(2000);
        valveState = getValveState(1);
        if(valveState != "1"){
            sendData("Mass#15"); // try again
            msleep(2000);
            valveState = getValveState(1);
        }
    }
  if(valveState == "1"){
//      MainWindow::mePumpFlag = true;
      emit updateSubSystem_State(1,1);
    return true;
  }else{
      return false;
  }
}

bool ElectricSerialPort::closeMechanicalPump(){
    QString m_moState = getValveState(0);
    if(m_moState =="1"){
        sendData("Mass#05");
        msleep(100);
        QString valveState = getValveState(1);
        if(valveState != "0"){
            sendData("Mass#05"); // try again
            msleep(100);
            valveState = getValveState(1);
            if(valveState != "0"){
                sendData("Mass#05"); // try again
                msleep(1000);
                valveState = getValveState(1);
            }
        }
      if(valveState == "0"){
    //      MainWindow::mePumpFlag = false;
          emit updateSubSystem_State(1,0);
          return true;
      }else{
          return false;
      }
    }else{
        QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("Make sure the molecular pump is turned off before turning off the mechanical pump"));
        return false;
    }
}

void ElectricSerialPort::turnOn_OffMePump(bool flag){
//    if(flag){
//        openMechanicalPump();

//    }else{
//        if(MainWindow::moPumpFlag){
//            closeMechanicalPump();
//        }else{
//            MainWindow::m_mainwindow->addLogText("!!!! 当前真空度大于1000Pa,不能打开分子泵");
//            qDebug()<<"!!!! 当前真空度大于1000Pa,不能打开分子泵";
//        }

//    }

}
void ElectricSerialPort::turnOn_OffMoPump(bool flag){
//    if(flag){
//        float tmpMoPump = getVacuumGauge().toFloat();
//        if(tmpMoPump < MoPump){
//           openMolecularPump();
//        }else{
////            MainWindow::m_mainwindow->addLogText("!!!! 当前真空度大于1000Pa,不能打开分子泵");
////            qDebug()<<"!!!! 当前真空度大于1000Pa,不能打开分子泵";
//        }

//    }else{
//        closeMolecularPump();
//    }

}

bool ElectricSerialPort::openPinchValve_1(){
     sendData("Mass#16");
     msleep(100);
     QString valveState = getValveState(2);
     if(valveState != "1"){
         sendData("Mass#16"); // try again
         msleep(100);
         valveState = getValveState(2);
         if(valveState != "1"){
             sendData("Mass#16"); // try again
             msleep(100);
             valveState = getValveState(2);
         }
     }
   if(valveState == "1"){
//       MainWindow::PinchValve_1 = true;
       emit updateSubSystem_State(2,1);
       return true;
   }else{
       return false;
   }

}

bool ElectricSerialPort::closePinchValve_1(){
    sendData("Mass#06");
     msleep(100);
    QString valveState = getValveState(2);
    if(valveState != "0"){
        sendData("Mass#06"); // try again
        msleep(100);
        valveState = getValveState(2);
        if(valveState != "0"){
            sendData("Mass#06"); // try again
            msleep(1000);
            valveState = getValveState(2);
        }
    }
  if(valveState == "0"){
//      MainWindow::PinchValve_1 = false;
      emit updateSubSystem_State(2,0);
      return true;
  }else{
      return false;
  }
}

bool ElectricSerialPort::openPinchValve_2(){
    sendData("Mass#17");
     msleep(100);
    QString valveState = getValveState(3);
    if(valveState != "1"){
        sendData("Mass#17"); // try again
        msleep(100);
        valveState = getValveState(3);
        if(valveState != "1"){
            sendData("Mass#17"); // try again
            msleep(1000);
            valveState = getValveState(3);
        }
    }
  if(valveState == "1"){
//      MainWindow::PinchValve_2 = true;
      emit updateSubSystem_State(3,1);
      return true;
  }else{
      return false;
  }
}

bool ElectricSerialPort::closePinchValve_2(){
    sendData("Mass#07");
     msleep(100);
    QString valveState = getValveState(3);
    if(valveState != "0"){
        sendData("Mass#07"); // try again
        msleep(100);
        valveState = getValveState(3);
        if(valveState != "0"){
            sendData("Mass#07"); // try again
            msleep(1000);
            valveState = getValveState(3);
        }
    }
  if(valveState == "0"){
//      MainWindow::PinchValve_2 = false;
      emit updateSubSystem_State(3,0);
      return true;
  }else{
      return false;
  }
}

//Mass&18#x:x:x:x  // 分子泵 机械泵 夹管阀1 夹管阀2
QString ElectricSerialPort::getValveState(int index){// index = -1 代表返回完整字符串
    QString state = sendData("Mass#18");
    if(state.startsWith("Mass&18")){
        state = state.mid(8,7);
        QStringList stateList = state.split(":");
        if(index != -1){
            if(stateList.size()>=index+1){
                state = stateList.at(index);
            }
        }
        return state;
    }
    else{
        return "";
    }

}

