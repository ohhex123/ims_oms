#include "settingsfile.h"
#include <QFile>

/**
* @projectName   IIM_MS
* @brief         摘要
* @author        Mr.22
* @date          2022-03-15
* Copyright (c)  Intelligent Microsystem
*/

SettingsFile::SettingsFile()
{
    qsetting=new QSettings ("setting.ini",QSettings::IniFormat);

    LoadSettings();
}


void SettingsFile::LoadSettings()
{
    LoadComSetting();
    LoadRunModeSetting();
    LoadCalibrationSetting();
}

void SettingsFile::LoadComSetting()
{
    Master_COM = qsetting->value("COM/Master_COM").toString();
    Mass_COM = qsetting->value("COM/MASS_COM").toString();
    Electric_COM = qsetting->value("COM/ELECTRIC_COM").toString();

    Slave_address = qsetting->value("COM/SLAVE_ADDRESS").toString();

    TCP_IP = qsetting->value("COM/TCP_IP").toString();
    TCP_PORT = qsetting->value("COM/TCP_PORT").toString();



    if(Master_COM.isEmpty()){
        Master_COM = DEFAULT_MASTER_COM;
        qsetting->setValue("COM/MASTER_COM",Master_COM);
    }

    if(Slave_address.isEmpty()){
        Slave_address = DEFAULT_SLAVE_ADDRESS;
        qsetting->setValue("COM/SLAVE_ADDRESS",Slave_address);
    }

    if(Mass_COM.isEmpty()){
        Mass_COM = DEFAULT_MASS_COM;
        qsetting->setValue("COM/MASS_COM",Mass_COM);
    }

    if(Electric_COM.isEmpty()){
        Electric_COM = DEFAULT_ELECTRIC_COM;
        qsetting->setValue("COM/ELECTRIC_COM",Electric_COM);
    }
}

void SettingsFile::LoadRunModeSetting(){
    autoRun = qsetting->value("RunMode/auto").toInt();

    runtime = qsetting->value("RunMode/runtime").toInt();
    if(runtime == 0){
        runtime = DEFAULT_RUNTIME; // 5 小时
        qsetting->setValue("RunMode/runtime",runtime);
    }

    delayTime = qsetting->value("RunMode/delayTime").toInt();
    qsetting->setValue("RunMode/delayTime",delayTime);

    scanCycle = qsetting->value("RunMode/scanCycle").toInt();
    if(scanCycle == 0){
        scanCycle = DEFAULT_SCANCYCLE;
        qsetting->setValue("RunMode/scanCycle",scanCycle);
    }

    scanTimes = qsetting->value("RunMode/scanTimes").toInt();
    if(scanTimes == 0){
        scanTimes = DEFAULT_SCANTIMES;
        qsetting->setValue("RunMode/scanTimes",scanTimes);
    }

    singleTimes = qsetting->value("RunMode/singleTimes").toInt();
    if(singleTimes == 0){
        singleTimes = DEFAULT_SINGLETIMES;
        qsetting->setValue("RunMode/singleTimes",singleTimes);
    }

    scanMode = qsetting->value("RunMode/scanMode").toInt();
    qsetting->setValue("RunMode/scanMode",scanMode);

    initialMass = qsetting->value("RunMode/initialMass").toInt();
    if(initialMass == 0){
        initialMass = 10;
    }
    qsetting->setValue("RunMode/initialMass",initialMass);

    finalMass = qsetting->value("RunMode/finalMass").toInt();
    if(finalMass == 0){
        finalMass = 100;
    }
    qsetting->setValue("RunMode/finalMass",finalMass);

    saveMap = qsetting->value("RunMode/saveMap").toInt();
    qsetting->setValue("RunMode/saveMap",saveMap);

    scanStep = qsetting->value("RunMode/scanStep").toInt();
    if(scanStep < 10 || scanStep > 25 ){
        scanStep = 10;
    }
    qsetting->setValue("RunMode/scanStep",scanStep);

    noiseFloor = qsetting->value("DetectionControl/noiseFloor").toInt();
    if(noiseFloor == 0 || noiseFloor >7 ){
        noiseFloor = 4;
    }
    qsetting->setValue("DetectionControl/noiseFloor",noiseFloor);

    CDEM_HV = qsetting->value("DetectionControl/EMHV").toInt();
    if(CDEM_HV ==0){
        CDEM_HV = 1400;
    }
    qsetting->setValue("DetectionControl/EMHV",CDEM_HV);

    detType = qsetting->value("DetectionControl/detType").toInt();
    qsetting->setValue("DetectionControl/detType",detType);

    CUP = qsetting->value("DetectionControl/CUP").toFloat();
    if(CUP<=0||CUP>=0.03){
        CUP = 0.01;
    }
//    qsetting->setValue("DetectionControl/CUP",CUP);

    CEMD = qsetting->value("DetectionControl/CEMD").toFloat();
    if(CEMD<=0||CEMD>=0.001){
        CEMD = 0.0005;
    }
//    qsetting->setValue("DetectionControl/CEMD",CEMD);

}

//int CalibrationFlag;// 0 关闭校准  1 执行校准程序
//int StepDetectionFlag; // 0 关闭步进检测 1 打开步进检测
//float MinEnrichTime; // 最小富集时间 s
//float MaxEnrichTime;// 最大富集时间 s
//int EnrichTimeStep; // 富集时间步长 s
//float MinEnrichPressure;// 富集腔体气压下限 Pa 0.001
//float MaxEnrichPressure; // 富集腔体气压上限 Pa 0.01
//int detectionCycle;// 检测时长 s
//int detectionTimes; // 检测次数

void SettingsFile::LoadCalibrationSetting(){
//    autoRun = qsetting->value("RunMode/auto").toInt();

    CalibrationFlag = qsetting->value("Calibration/CalibrationFlag").toInt();// 0 关闭校准  1 执行校准程序
    StepDetectionFlag  = qsetting->value("Calibration/StepDetectionFlag").toInt(); // 0 关闭步进检测 1 打开步进检测
    InitEnrichTime  = qsetting->value("Calibration/InitEnrichTime").toFloat(); // 初始富集时间 s
    if (InitEnrichTime <= 0){
        InitEnrichTime = 10;
    }
    MinEnrichTime  = qsetting->value("Calibration/MinEnrichTime").toFloat(); // 最小富集时间 s
    if (InitEnrichTime <= 0){
        InitEnrichTime = 0.1;
    }
    MaxEnrichTime  = qsetting->value("Calibration/MaxEnrichTime").toFloat();// 最大富集时间 s
    if(MaxEnrichTime <=0){
        MaxEnrichTime = 600; // 10min
    }
    EnrichTimeStep  = qsetting->value("Calibration/EnrichTimeStep").toFloat(); // 富集时间步长 s
    if(EnrichTimeStep <= 0){
        EnrichTimeStep = 60; //s
    }
    MinEnrichPressure  = qsetting->value("Calibration/MinEnrichPressure").toFloat();// 富集腔体气压下限 Pa 0.001
    if (MinEnrichPressure <= 0){
        MinEnrichPressure = 0.001; //pa
    }
    MaxEnrichPressure  = qsetting->value("Calibration/MaxEnrichPressure").toFloat(); // 富集腔体气压上限 Pa 0.01
    if(MaxEnrichPressure <= 0){
        MaxEnrichPressure = 0.01;
    }
    detectionCycle  = qsetting->value("Calibration/detectionCycle").toInt();// 检测时长 s
    if(detectionCycle <=0){
        detectionCycle = 60;
    }
    detectionTimes  = qsetting->value("Calibration/detectionTimes").toInt(); // 检测次数
    if(detectionTimes <= 0){
        detectionTimes = 10;
    }


}

void SettingsFile::setMasterCom(QString com)
{
    if(!com.isEmpty()){
        Master_COM = com;
        qsetting->setValue("COM/MASTER_COM",Master_COM);
    }
}

void SettingsFile::setMassCom(QString com)
{
    if(!com.isEmpty()){
        Mass_COM = com;
        qsetting->setValue("COM/MASS_COM",Mass_COM);
    }
}


void SettingsFile::SetElectricCom(QString com)
{
    if(!com.isEmpty()){
        Electric_COM = com;
        qsetting->setValue("COM/ELECTRIC_COM",Electric_COM);
    }
}


void SettingsFile::SavePara()
{
    setMasterCom(Master_COM);
    setMassCom(Mass_COM);
    SetElectricCom(Electric_COM);
}

