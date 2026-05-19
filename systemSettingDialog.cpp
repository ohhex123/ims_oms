#include "systemSettingDialog.h"
#include "ui_systemsettingdialog.h"
#include "mainwindow.h"
#include <QtSerialPort/QSerialPort>
#include <QtSerialPort/QSerialPortInfo>

systemSettingdialog::systemSettingdialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::systemSettingdialog)
{
    ui->setupUi(this);
    addAvailableComs();
}

void systemSettingdialog::addAvailableComs(){

    QList<QSerialPortInfo> serialList;
    serialList = QSerialPortInfo::availablePorts();

    foreach (QSerialPortInfo tempSerial,serialList){

        QString serialLocation = tempSerial.systemLocation();
        qDebug()<< "System Location: "<<serialLocation.mid(serialLocation.indexOf("COM"));

        ui->masterComboBox->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
        ui->massComboBox->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
        ui->electircComboBox->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
    }
}

systemSettingdialog::~systemSettingdialog()
{
    delete ui;
}


void systemSettingdialog::on_Send_Btn_clicked()
{
    QString m_commend =  ui->optionCommand->toPlainText();
    emit     sendCommend(m_commend);
}

void systemSettingdialog::on_connect_Btn_clicked()
{
         QString m_COM = ui->electircComboBox->currentText();
         MainWindow::m_mainwindow->Electric_COM = m_COM;
         emit     connectSerial();
}

void systemSettingdialog::SetComStatus(bool com1,bool com2,bool com3)
{
    ui->masterSerial_Status->setChecked(com1);
    ui->massSerial_Status->setChecked(com2);
    ui->electricSerial_Status->setChecked(com3);
}
