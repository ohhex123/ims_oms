#include "SettingDialog.h"
#include "ui_settingDialog.h"
#include "mainwindow.h"
#include <QtSerialPort/QSerialPort>
#include <QtSerialPort/QSerialPortInfo>

SettingDialog::SettingDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::SettingDialog)
{
    ui->setupUi(this);
    this->setWindowOpacity(0.7);
    getAvailableCom();
}

SettingDialog::~SettingDialog()
{
    delete ui;
}


void SettingDialog::on_Send_Btn_clicked()
{
    QString tmpStr;
    QString commandStr = ui->optionCommand->toPlainText();
    if(commandStr.startsWith("Mass")){// 电气
        MainWindow::m_mainwindow->runLogs_Dlg->updateLogs("向下位机发送指令："+ commandStr);
//        tmpStr.append("\r\n");
        if(commandStr.startsWith("Mass#04")){// 关分子泵
               // 先关闭灯丝
             bool result = MainWindow::m_mainwindow->turnOffFilament();
             if (!result){// 关闭灯丝失败，再试一次
                 QThread::sleep(2);
                 result = MainWindow::m_mainwindow->turnOffFilament();
             }
        }
        tmpStr = MainWindow::m_mainwindow->m_electricSerial->sendData(commandStr);
    }else{
//        QByteArray commandByte = commandStr.toUtf8();
        MainWindow::m_mainwindow->runLogs_Dlg->updateLogs("向RGA发送指令："+ commandStr);
        if(commandStr.contains("SC") || commandStr.contains("HS")){
            tmpStr= MainWindow::m_mainwindow->massRun();
        }else{
            tmpStr= MainWindow::m_mainwindow->m_massSerial->sendData(commandStr);
        }
    }
    MainWindow::m_mainwindow->runLogs_Dlg->updateLogs("收到响应："+tmpStr);
}

void SettingDialog::on_OK_clicked()
{
    if(ui->runAuto_2->isChecked()){
        MainWindow::m_mainwindow->runMode = 1;
    }else{
        MainWindow::m_mainwindow->runMode = 0;
    }

    if(ui->anolog_scan_2->isChecked()){
        MainWindow::m_mainwindow->scanMode = 1;
    }else{
        MainWindow::m_mainwindow->scanMode = 0;
    }

    if(ui->runLoop_2->isChecked()){
        MainWindow::m_mainwindow->runCycle = 1;
    }else{
        MainWindow::m_mainwindow->runCycle = 0;
    }

    MainWindow::m_mainwindow->cycleTimes = ui-> LoopTimes_2->text().toInt();
    MainWindow::m_mainwindow->cycleInterval = ui->cycleInterval->text().toInt();
    MainWindow::m_mainwindow->singelTime = ui->singleTimes_2->text().toInt();


    MainWindow::m_mainwindow->initialMass = ui->initialMass_Edit_2->text().toInt();
    MainWindow::m_mainwindow->finalMass = ui->finalMass_edit_2->text().toInt();
    MainWindow::m_mainwindow->scanStep = ui->stepsPerAum->text().toFloat();
    MainWindow::m_mainwindow->noiseFloor = ui->noiseFloor_edit_5->text().toInt();


    MainWindow::m_mainwindow->Mass_COM = ui->massComboBox_2->currentText();
    MainWindow::m_mainwindow->Electric_COM = ui->electircComboBox_2->currentText();

    if(ui->saveMap_2->isChecked()){
        MainWindow::m_mainwindow->saveMapFlag = true;
    }else{
        MainWindow::m_mainwindow->saveMapFlag = false;
    }



    MainWindow::m_mainwindow->mainTask();
}

void SettingDialog::SetComStatus(bool com1,bool com2,bool com3)
{
    ui->masterSerial_Status_2->setChecked(com1);
    ui->massSerial_Status_2->setChecked(com2);
    ui->electricSerial_Status_2->setChecked(com3);
}


void SettingDialog::getAvailableCom(){
    QList<QSerialPortInfo> serialList;
    serialList = QSerialPortInfo::availablePorts();

    foreach (QSerialPortInfo tempSerial,serialList){

        QString serialLocation = tempSerial.systemLocation();
        qDebug()<< "System Location: "<<serialLocation.mid(serialLocation.indexOf("COM"));

        ui->masterComboBox_2->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
        ui->massComboBox_2->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
        ui->electircComboBox_2->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
    }
}

#include <QMessageBox>

bool SettingDialog::serialCheck()
{
    bool checkFlag = false;
//    QString tmpMasterCom =  ui->masterComboBox->currentText();
    QString tmpMassCom =  ui->massComboBox_2->currentText();
    QString tmpEleCom =  ui->electircComboBox_2->currentText();

    if(QString::compare(tmpMassCom,tmpEleCom,Qt::CaseInsensitive) != 0)
    {

        MainWindow::m_mainwindow->Mass_COM =tmpMassCom;
        MainWindow::m_mainwindow->Electric_COM = tmpEleCom;
        checkFlag = true;

    }else{
        QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QStringLiteral("串口重复"));
    }
    return checkFlag;

}

