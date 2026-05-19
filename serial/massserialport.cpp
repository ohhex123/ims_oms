#include "massserialport.h"
#include "mainwindow.h"
#include <QProcess>
#include <QtCore/qmath.h>
#include <QDebug>
#include <QFileInfo>

/**
*
* @projectName   IIM_MS
* @brief         摘要
* @author        Mr.22
* @date          2022-03-15
* Copyright (c)  Intelligent Microsystem
*
*/
MassSerialPort::MassSerialPort()
{
    m_port = new QSerialPort;
    CEMD_Flag=false;
}

//The communication parameters are fixed at: 28,800 baud rate, 8 databits, no parity,1 stop bit.
bool MassSerialPort::Open(int baudRate, QString PortName)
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
            m_port->setFlowControl(QSerialPort::HardwareControl);
            //设置停止位
            m_port->setStopBits(QSerialPort::OneStop);
            m_recievebuf.clear();
            m_recieving = true;
            m_PortName = PortName;
    //        this->start();
    //        IDQuery();
            return true;
        }
        else{
            emit addLog("Open Mass serial port failed!");
            delete m_port;
            m_port = NULL;
            return false;
        }
    }else{
        return true;
    }
}

void MassSerialPort::Close()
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

QString MassSerialPort::sendData(QString command){ // 同步

    QString buf = command.append("\r");
    QString tmpString;

//    char *temp=buf.toLocal8Bit().data();
    QByteArray tmp = buf.toUtf8();

    emit receiveText(0,command);
    QString log = "send command to mass: "+command;
    emit addLog(log);

    m_port->write(tmp);

    m_port->waitForBytesWritten(1000);

    QByteArray data;
    int waitTime = 2000;
    if(command.contains("HV1")){
        waitTime = 10000;
    }
    while(m_port->waitForReadyRead(waitTime))
   {

        data = m_port->readLine(); //读取串口数据
        QString tmp_data = QString(data);
        if(!tmp_data.isEmpty() && !tmp_data.endsWith("\n\r"))
        {
            //读到数据了，退出循环
            tmpString.append(QString(data));
        }
//        qDebug()<<"Receive data finish:" << tmpString;
    }
    if(!tmpString.isEmpty()){
//        emit receiveText(0,tmpString);
        QString log = "Receive data from mass:"+tmpString;
        emit addLog(log);
    }else{
        QString log = "Receive data from mass unsucessful";
        emit addLog(log);
    }

    return tmpString;
}



void MassSerialPort::CheckFrame()
{
//    if(m_recievebuf.length() >= 7){
//        if((uchar)m_recievebuf.at(0) != 0xFE){
//            m_recievebuf.remove(0,1);
//            CheckFrame();
//            return;
//        }

//        if(m_recievebuf.at(1) != 0x04 && m_recievebuf.at(1) != 0x06){
//            m_recievebuf.remove(0,2);
//            CheckFrame();
//            return;
//        }
//        else if(m_recievebuf.at(1) == 0x04){
//            QByteArray tempbuf = m_recievebuf.left(7);
//            int crc = CRC16(tempbuf.data(),5);
//            unsigned char crc1 = (unsigned char)(*(tempbuf.data() + 5));
//            unsigned char crc2 = (unsigned char)(*(tempbuf.data() + 6));
//            if(crc1 !=  crc%256  || crc2 !=  crc/256){
//                m_recievebuf.remove(0,1);
//                CheckFrame();
//                return;
//            }

//            if(m_recievebuf.length() == 7){
//                m_recievebuf.clear();
//            }
//            else
//                m_recievebuf = m_recievebuf.right(m_recievebuf.length() - 7);

//            int value = 256*((uchar)tempbuf.at(3)) + (uchar)tempbuf.at(4);

//            emit receivedata(tempbuf);
//            emit receiveAD(m_last_read,value);
//        }
//        else if(m_recievebuf.at(1) == 0x06)
//        {
//            if(m_recievebuf.length() < 8)
//                return;

//            QByteArray tempbuf = m_recievebuf.left(8);
//            int crc = CRC16(tempbuf.data(),6);
//            unsigned char crc1 = (unsigned char)(*(tempbuf.data() + 6));
//            unsigned char crc2 = (unsigned char)(*(tempbuf.data() + 7));
//            if(crc1 !=  crc%256  || crc2 !=  crc/256){
//                m_recievebuf.remove(0,1);
//                CheckFrame();
//                return;
//            }
//            if(m_recievebuf.length() == 8){
//                m_recievebuf.clear();
//            }
//            else
//                m_recievebuf = m_recievebuf.right(m_recievebuf.length() - 8);

//            emit receivedata(tempbuf);
//        }
//    }
}



void MassSerialPort::run()
{
//    while(false){
////        if(MainWindow::moPumpFlag){

////        }


//        QThread::msleep(1000);
//    }
}

void MassSerialPort::IDQuery(){
   sendData("ID?");
}
/**
 * @brief Use the IN0 command every time there seems to be problems with the RS232 communications.
 */
void MassSerialPort::initializationRGA(){
    sendData("IN0");
}

/**
 * @brief Use the MO? command to determine whether an electron multiplier option (Option 01) is available in the RGA head being programmed.
 * The CDEM is available if the response is
 * 1<LF><CR>.
 *
 *
 * The recommended operating pressure is 5.10-6 or less. The lower the pressure during any
 * operation, the longer the lifetime of the CDEM.
 * Never apply voltage to a CDEM at pressures above 10-4 Torr
 */
void MassSerialPort::turnOnCDEM(){
    m_port->clear();
    QString resp = sendData("MO?");
    this->sleep(2);
    if(resp.contains("1")){ // 1<LF><CR>
        QString cmd = "HV"+QString::number(MainWindow::m_mainwindow->CDEM_HV);
        m_port->clear();
       QString tmpStr = sendData(cmd);
        CEMD_Flag=true;
    }else{
//        MainWindow::m_mainwindow->addLogText("CDEM不可用："+resp);
    }

}

void MassSerialPort::turnOn_CDEM(float vacuum){
            QString cmd = "HV"+QString::number(MainWindow::m_mainwindow->CDEM_HV);
            m_port->clear();
            QString tmpStr = sendData(cmd);
            CEMD_Flag=true;
}

void MassSerialPort::resetFactorySettings(){
    sendData("IN1");
}

/**
 * @brief  Activate Standby mode and The filament and the CDEM are turned off.
 */
void MassSerialPort::activeStandbyMode(){
    sendData("IN2");
}

void MassSerialPort::ionizerDegas(){
    emit ionizerDegas_Signal();
}

void MassSerialPort::setElectronEnergy(){
    emit setElectron_Energy();
}

void MassSerialPort::PowerON(){

}

void MassSerialPort::queryError(QString queryCommand){
    sendData(queryCommand);

}


void MassSerialPort::initialRGAPara(){

   // 程序启动都先关闭灯丝进行保护
   sendData("FL0");
   initializationRGA();

//   setting = MainWindow::m_mainwindow->settingsFile;
   if(MainWindow::m_mainwindow->initialMass == 0){
       MainWindow::m_mainwindow->initialMass = 1;
   }
   QString initialCommand = "MI"+QString::number(MainWindow::m_mainwindow->initialMass);
   sendData(initialCommand);

   if(MainWindow::m_mainwindow->finalMass == 0){
       MainWindow::m_mainwindow->finalMass = 200;
   }

   QString finalCommand = "MF"+QString::number(MainWindow::m_mainwindow->finalMass);
   sendData(finalCommand);

   // 设置质量步长
   if(MainWindow::m_mainwindow->scanStep < 40 || MainWindow::m_mainwindow->scanStep <10){
       MainWindow::m_mainwindow->scanStep = 10;
   }

   QString scanSetupCommand = "SA" + QString::number(MainWindow::m_mainwindow->scanStep);
   sendData(scanSetupCommand);

}

void MassSerialPort::turnOnFilament(float emissionEnergy){
//    if(MainWindow::m_mainwindow->Vacuum < 1.26){

//        QString log = "打开灯丝。真空规读数："+ QString::number(MainWindow::m_mainwindow->Vacuum);
//        emit addLog(log);
//        qDebug()<<log;

//        QString command = "FL"+QString::number(emissionEnergy);
//        sendData(command);
//        MainWindow::FilamentFlag = true;

//        sendData("NF*"); //Use default noise floor setting
//        sendData("AP?"); //  Query the number of scan points to be received by the computer

//        emit updateFLState(1);
//        sleep(5); // 预热5s

//    }else{
//        QString log = "当前达不到打开灯丝的条件，不能打开灯丝。真空规读数："+ QString::number(MainWindow::m_mainwindow->Vacuum);
//        emit addLog(log);
//        qDebug()<<log;
//        MainWindow::m_mainwindow->addLogText(log);

//    }


}

int MassSerialPort::turnOffFilament(){
    int result = 0;
    QString response = sendData("FL0");
    if(response.contains("1")){
        QString log = "关闭灯丝成功";
        emit addLog(log);
        result =1;
        emit updateFLState(0);
//         MainWindow::FilamentFlag = false;

    }else if(response.contains("FL7")){
         QString log = "No filament detected.";
         emit addLog(log);
    }else if(response.contains("FL6")){

        QString log = "Unable to set the requested emission current.";
        emit addLog(log);
    }else if(response.contains("FL5")){
        QString log = "Vacuum Chamber pressure too high.";
        emit addLog(log);
    }else{
//        MainWindow::FilamentFlag = true;
        emit updateFLState(1);
    }
    return result;
}

QString MassSerialPort::massRun(){
    if(MainWindow::m_mainwindow->initialMass == 0){
        MainWindow::m_mainwindow->initialMass = 1;
        QString initialCommand = "MI"+QString::number(MainWindow::m_mainwindow->initialMass);
         sendData(initialCommand);
    }

    if(MainWindow::m_mainwindow->finalMass == 0){
        MainWindow::m_mainwindow->finalMass = 100;
        QString finalCommand = "MF"+QString::number(MainWindow::m_mainwindow->finalMass);
        sendData(finalCommand);
    }

    // 设置质量步长
    if(MainWindow::m_mainwindow->scanStep < 10 || MainWindow::m_mainwindow->scanStep >25){
        MainWindow::m_mainwindow->scanStep = 10;
        QString scanSetupCommand = "SA" + QString::number(MainWindow::m_mainwindow->scanStep);
        sendData(scanSetupCommand);
    }

    if(MainWindow::m_mainwindow->singelTime <= 0||MainWindow::m_mainwindow->singelTime >5){
        MainWindow::m_mainwindow->singelTime = 1;
    }

    QString response;
    if(MainWindow::m_mainwindow->runMode == 0){// 自动运行
        if(MainWindow::m_mainwindow->scanMode == 1){ // 模拟扫描
            QString tmpCommand = "SC" + QString::number(MainWindow::m_mainwindow->singelTime);
            response = getScanMap(tmpCommand);

        }else{// 直方图扫描
            QString tmpCommand = "HS" + QString::number(MainWindow::m_mainwindow->singelTime);
            response = getScanMap(tmpCommand);
        }

    }else{
        if(MainWindow::m_mainwindow->scanMode == 0){ // 模拟扫描
            QString tmpCommand = "SC" + QString::number(MainWindow::m_mainwindow->singelTime);
            response= getScanMap(tmpCommand);
        }else{// 直方图扫描
            QString tmpCommand = "HS" + QString::number(MainWindow::m_mainwindow->singelTime);
            response = getScanMap(tmpCommand);
        }
    }
//    sendData("HV0");
    return response;
}

QString MassSerialPort::getScanMap(QString command){
    emit clearSpectrometry();
    this->sleep(1);
    QString buf = command.append("\r");
    QByteArray tmp = buf.toUtf8();
    emit receiveText(0,command);
    QString log = "send command to mass: "+command;
    emit addLog(log);

    if(m_port == NULL){
        return "Error";
    }

    QString tmpString ;  // 一行数据 1.0  3.13213
    tmpString = "Noise floor: \t" + QString::number(MainWindow::m_mainwindow->noiseFloor)+'\n';  // 一行数据 1.0  3.13213
    bool getDataFlag = false;

    QString tmpbuf = QString(m_port->readAll());
    qDebug()<<tmpbuf;

    m_port->write(tmp);

    m_port->waitForBytesWritten(1000);

    float currentMass = MainWindow::m_mainwindow->initialMass;
    float step = (float)1/MainWindow::m_mainwindow->scanStep;
//    QString tmp_toHistoryData;
    QMap<QString,float> tmp_toHistoryData;

    QByteArray data;

    while(m_port->waitForReadyRead(2000))
   {
        getDataFlag = true;
        QByteArray tmp_data = m_port->read(4); //读取串口数据
        QString tmpStr = QString(data);
        if(!tmp_data.isEmpty() && !tmpStr.endsWith("\r"))
        {
            //读到数据了，退出循环
            data.append(tmp_data);
        }else{
            qDebug()<<tmpStr;
        }

    }

    QByteArray tempLow ;
    QByteArray tempHigh;


    while (data.length() >= 4) {

        tempLow.clear();
        tempHigh.clear();
        tempLow = data.left(2);
        QString low = tempLow.toHex();


        data.remove(0,2);
        tempHigh = data.left(2);
        QString high = tempHigh.toHex();

        data.remove(0,2);
//        int ionCut = (tempHigh.toHex().toInt(&ok,16))*256 +  tempLow.toHex().toInt(&ok,16);

        QString intStr = changeTo_16(high+low);
        float tmp_uA = intStr.toFloat();
        float uA = tmp_uA*qPow(10, -10);

        QString currentMassStr = QString::number(currentMass,'f',2);

        qDebug()<<currentMassStr+intStr + "\n";
        tmpString.append(currentMassStr+ ":"+intStr + "\n"); // 低位在前，高位在后面

        if (qFuzzyCompare(qRound(currentMass), currentMass)){//如果当前质量数是整数

            if(uA < 1.5*qPow(10, -5)){
                uA = 0;
            }
            tmp_toHistoryData.insert(currentMassStr,uA);

        }
        currentMass = currentMass + step;
    }


//    while(m_port->waitForReadyRead(2000))
//   {
//        getDataFlag = true;
//        QByteArray tmp_data = m_port->read(4); //读取串口数据
//        QString tmpStr = QString(tmp_data);

//        if(!tmp_data.isEmpty() && !tmpStr.endsWith("\r"))
//        {
//            //读到数据了，退出循环
//            tempLow.clear();
//            tempHigh.clear();
//            tempLow = tmp_data.left(2);
//            QString low = tempLow.toHex();


//            tmp_data.remove(0,2);
//            tempHigh = tmp_data.left(2);
//            QString high = tempHigh.toHex();

//            tmp_data.remove(0,2);
//    //        int ionCut = (tempHigh.toHex().toInt(&ok,16))*256 +  tempLow.toHex().toInt(&ok,16);

//            QString intStr = changeTo_16(high+low);

//            QString currentMassStr = QString::number(currentMass,'f',2) + ":";

//            qDebug()<<currentMassStr+intStr + "\n";
//            tmpString.append(currentMassStr+intStr + "\n"); // 低位在前，高位在后面

//            float tmp_uA = intStr.toFloat();
//            float uA = tmp_uA*qPow(10, -10);
//            if (qFuzzyCompare(qRound(currentMass), currentMass)){//如果当前质量数是整数

//                if(uA < 1.5*qPow(10, -5)){
//                    uA = 0;
//                }
//                tmp_toHistoryData.insert(currentMassStr,uA);
//            }
//            currentMass = currentMass + step;
//        }       
//    }
    emit updateSpectrometryGraph(tmpString);

    emit updateHistory(tmp_toHistoryData);

    if(getDataFlag){
        emit receiveText(0,tmpString);
        QString log = "Receive data from mass:"+tmpString;
//        emit addLog(log);
        qDebug()<<"***********"<<log;
    }else{
        QString log = "Receive data from mass unsucessful";
//        emit addLog(log);
        qDebug()<<"***********"<<log;
    }

    if(CEMD_Flag){//电子倍增处于打开状态
        sendData("HV0");//关闭电子倍增
        CEMD_Flag=false;
    }

//   MainWindow::m_mainwindow->addLogText(tmpString);
    qDebug()<<tmpString;
    if(tmpString.size() < 100){//未测到信号，可能是串口故障
        //获取设备ID
        emit addLog("检测分析器串口故障");
        initializationRGA();
       QString id = sendData("ID?");
       if(!id.contains("SRS")){//通信异常，重新连接
           killProcess();
           emit addLog("分析器串口故障，重启程序");
       }else{
           initializationRGA();
       }
    }

    return tmpString;
}


void MassSerialPort::ShutDown(){

}

void MassSerialPort::PowerOff(){
    sendData("ML0"); // 关闭RF/DC 电压
}

void MassSerialPort::StopWork(){

}
void MassSerialPort::scanParaQuery(){
    sendData("AP?");
    this->msleep(10);
    sendData("HP?");
}

#include <QApplication>
#include <QProcess>

void MassSerialPort::turnOn_OffFL(bool flag){
    if(flag){

//        turnOnFilament(1.0); // 不允许手动触发打开灯丝；

    }else{// 尝试3次 都失败则重启程序.程序启动之后再初始化阶段会关闭灯丝
        if(turnOffFilament() != 1){
            sleep(2);
            if(turnOffFilament() != 1){
                sleep(5);
                if(turnOffFilament() != 1){
//                    MainWindow::m_mainwindow->addLogText("尝试关闭灯丝失败！！！重启程序");
                    QString exeFilePath = QCoreApplication::applicationFilePath(); //获取exe的完全路径
                    QString exeFileName = QFileInfo(exeFilePath).fileName(); //获取exe的名称

                    QProcess p;
                    QString c = "taskkill /im " + exeFileName + " /f";    //exeFileName为要杀死的进程名
                    p.execute(c);
                    p.close();
                }

            }
        }
    }
}


QString MassSerialPort::changeTo_16(QString str){ // fffffafd

    QString result;
    qDebug() << qint32(str.toUInt(nullptr,16));
    bool ok;
    int dec = str.toInt(&ok, 16);
    result =  QString::number(dec);
    return result;

}
/**
 * @brief MassSerialPort::singleMassScan
 * Important: The CA command turns off the RF/DC at the end of its execution.
 * HV0 High Voltage CDEM = 0 Volts, FC detection enabled.
 * NF0 Maximum averaging (slowest scan rate) selected.
 * CA Readjust the zero of the detector for clean baseline and update the internal scan parameters.
 * MR28 Single measurement triggered @ 28 amu. A single current value is returned and the RF/DC are left at 28.3 amu.
 * Collect the 4 byte current value returned.(Use sensitivity factor to convert it to pressure value.)
 * MR0 Turn off the RF/DC on the QMF rods when done measuring
 * @return
 */
QString MassSerialPort::singleMassScan(QString mass){

    QString buf = "MR"+mass+'\r';
    QByteArray tmp = buf.toUtf8();
    emit receiveText(0,buf);
    QString log = "send command to mass: "+buf;
    emit addLog(log);

    if(m_port == NULL){
        return "Error";
    }

    QString tmpString ;  // 一行数据 1.0  3.13213
//    tmpString = "Noise floor: \t" + QString::number(MainWindow::m_mainwindow->noiseFloor)+'\n';  // 一行数据 1.0  3.13213
//    tmpString.append("Single mass: \t" + mass + '\n');

    bool getDataFlag = false;

    QString tmpbuf = QString(m_port->readAll()); // 清楚缓存数据
    qDebug()<<tmpbuf;

    m_port->write(tmp);

    m_port->waitForBytesWritten(1000);

    QByteArray data;

    while(m_port->waitForReadyRead(2000))
   {
        getDataFlag = true;
        QByteArray tmp_data = m_port->read(4); //读取串口数据
        QString tmpStr = QString(data);
        if(!tmp_data.isEmpty() && !tmpStr.endsWith("\r"))
        {
            //读到数据了，退出循环
            data.append(tmp_data);
        }else{
            qDebug()<<tmpStr;
        }

    }

    QByteArray tempLow ;
    QByteArray tempHigh;

    while (data.length() >= 4) {

        tempLow.clear();
        tempHigh.clear();
        tempLow = data.left(2);
        QString low = tempLow.toHex();


        data.remove(0,2);
        tempHigh = data.left(2);
        QString high = tempHigh.toHex();

        data.remove(0,2);
//        int ionCut = (tempHigh.toHex().toInt(&ok,16))*256 +  tempLow.toHex().toInt(&ok,16);
        QString intStr = changeTo_16(high+low);
        tmpString.append(intStr + "\n"); // 低位在前，高位在后面
    }

    if(getDataFlag){
        emit receiveText(0,tmpString);
        QString log = "Receive data from mass:"+tmpString;
        qDebug()<<log;
    }else{
        QString log = "Receive data from mass unsucessful";
        qDebug()<<log;
    }

//   MainWindow::m_mainwindow->addLogText(tmpString);
    qDebug()<<tmpString;
    return tmpString;
}


void MassSerialPort::killProcess(){
    QProcess p;
    QString c = "taskkill /im IIM_MS.exe /f";
    p.execute(c);
    p.close();
}


