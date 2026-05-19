#include "runingcontraldialog.h"
#include "ui_runingcontraldialog.h"
#include "mainwindow.h"

RuningContralDialog::RuningContralDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::RuningContralDialog)
{
    ui->setupUi(this);
//    this->setStyleSheet("background:rgba(255,0,0,255);");
    this->setWindowOpacity(0.7);
//    this->ui->Scan_Button->setEnabled(false);

}

RuningContralDialog::~RuningContralDialog()
{
    delete ui;
}


void RuningContralDialog::on_SHUTDOWN_Button_clicked()
{
    MainWindow::m_mainwindow->ShutDown();
}

void RuningContralDialog::on_STARTUP_Button_clicked()
{
    MainWindow::m_mainwindow->StartUp();
}

void RuningContralDialog::on_oneKeyRuning_Button_clicked()
{
     MainWindow::m_mainwindow->autoFullScan();
}


void RuningContralDialog::on_jiXieBeng_ColoseButton_clicked()
{
    MainWindow::m_mainwindow->m_electricSerial->closeMechanicalPump();
}

void RuningContralDialog::on_jiXieBeng_OpenButton_clicked()
{
    MainWindow::m_mainwindow->m_electricSerial->openMechanicalPump();
}

void RuningContralDialog::on_CEMD_OpenButton_clicked()
{
    MainWindow::m_mainwindow->turnOnCDEM();
}

void RuningContralDialog::on_CEMD_ColoseButton_clicked()
{
    MainWindow::m_mainwindow->turnOffCDEM();
}

void RuningContralDialog::on_fenZiBeng_OpenButton_clicked()
{
    MainWindow::m_mainwindow->m_electricSerial->openMolecularPump();
}

void RuningContralDialog::on_fenZiBeng_CloseButton_clicked()
{
    MainWindow::m_mainwindow->m_electricSerial->closeMolecularPump();
}

void RuningContralDialog::on_liZiYuan_OpenButton_clicked()
{
    MainWindow::m_mainwindow->turnOnFilament();
}

void RuningContralDialog::on_liZiYuan_closeButton_clicked()
{
    MainWindow::m_mainwindow->turnOffFilament();
}

void RuningContralDialog::updateDeviceStatus(int status){
    switch(status){
    case 0:
        ui->poweroff->setChecked(true);
        ui->startup->setChecked(false);
        ui->waiting->setChecked(false);
        ui->running->setChecked(false);
        ui->shutdown->setChecked(false);
        ui->poweroff->setChecked(false);
        this->update();
        break;
    case 1:
        ui->poweroff->setChecked(false);
        ui->startup->setChecked(true);
        ui->waiting->setChecked(false);
        ui->running->setChecked(false);
        ui->shutdown->setChecked(false);
        ui->poweroff->setChecked(false);
        this->update();
        break;
    case 2:
        ui->poweroff->setChecked(false);
        ui->startup->setChecked(false);
        ui->waiting->setChecked(true);
        ui->running->setChecked(false);
        ui->shutdown->setChecked(false);
        ui->poweroff->setChecked(false);
        this->update();
        break;
    case 3:
        ui->poweroff->setChecked(false);
        ui->startup->setChecked(false);
        ui->waiting->setChecked(false);
        ui->running->setChecked(true);
        ui->shutdown->setChecked(false);
        ui->poweroff->setChecked(false);
        this->update();
        break;
    case 4:
        ui->poweroff->setChecked(false);
        ui->startup->setChecked(false);
        ui->waiting->setChecked(false);
        ui->running->setChecked(false);
        ui->shutdown->setChecked(true);
        ui->poweroff->setChecked(false);
        this->update();
        break;
    default:
        ui->poweroff->setChecked(false);
        ui->startup->setChecked(false);
        ui->waiting->setChecked(false);
        ui->running->setChecked(false);
        ui->shutdown->setChecked(false);
        ui->poweroff->setChecked(true);
        this->update();
        break;
    }
}

void RuningContralDialog::updateSubsystem(int index,bool flag){
    switch(index){
    case 0:
        ui->mePump->setChecked(flag);
        this->update();
        break;
    case 1:
        ui->moPump->setChecked(flag);
        this->update();
        break;
    case 2:
        ui->filament->setChecked(flag);
        this->update();
        break;
    case 3:
        ui->CEMD->setChecked(flag);
        this->update();
        break;

    }
}


void RuningContralDialog::setScanBtnEnabled(){
    this->ui->Scan_Button->setEnabled(true);
}

void RuningContralDialog::on_Scan_Button_clicked()
{
    emit startDection();
}
