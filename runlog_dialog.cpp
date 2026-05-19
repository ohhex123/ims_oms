#include "runlog_dialog.h"
#include "ui_runlog_dialog.h"
#include <QDateTime>


RunLog_Dialog::RunLog_Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::RunLog_Dialog)
{
    ui->setupUi(this);
    this->setWindowOpacity(0.7);
    logCounter=0;
    logInstance = Logs::getInstance();
}

RunLog_Dialog::~RunLog_Dialog()
{
    delete ui;
}

void RunLog_Dialog::on_pb_clearlog_clicked()
{
    ui->logText->clear();
}
void RunLog_Dialog::updateLogs(QString text)
{
    logsQueue.enqueue(text);
    while(logsQueue.size()>0){
        logCounter++;
         QString current_time = QDateTime::currentDateTime().toString("hh:mm:ss");
        QString tmp = logsQueue.dequeue();
        ui->logText->append(current_time + ":" + tmp);
        logInstance->writeLogs(tmp);
    }

    if(logCounter>50){
        ui->logText->clear();
        logCounter=0;
    }
}
