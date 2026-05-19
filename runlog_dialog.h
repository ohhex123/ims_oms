#ifndef RUNLOG_DIALOG_H
#define RUNLOG_DIALOG_H

#include <QDialog>
#include "./log/logs.h"
#include<QQueue>

namespace Ui {
class RunLog_Dialog;
}

class RunLog_Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit RunLog_Dialog(QWidget *parent = 0);
    ~RunLog_Dialog();
    int logCounter;
    void updateLogs(QString text);
    Logs* logInstance;
    QQueue<QString> logsQueue;

private slots:
    void on_pb_clearlog_clicked();

private:
    Ui::RunLog_Dialog *ui;
};

#endif // RUNLOG_DIALOG_H
