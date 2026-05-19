#ifndef RUNINGCONTRALDIALOG_H
#define RUNINGCONTRALDIALOG_H

#include <QDialog>

namespace Ui {
class RuningContralDialog;
}

class RuningContralDialog : public QDialog
{
    Q_OBJECT

public:
    explicit RuningContralDialog(QWidget *parent = 0);
    ~RuningContralDialog();
    void updateDeviceStatus(int status);
    void updateSubsystem(int index,bool flag);

private slots:

    void on_SHUTDOWN_Button_clicked();

    void on_STARTUP_Button_clicked();

    void on_jiXieBeng_ColoseButton_clicked();

    void on_jiXieBeng_OpenButton_clicked();

    void on_CEMD_OpenButton_clicked();

    void on_CEMD_ColoseButton_clicked();

    void on_fenZiBeng_OpenButton_clicked();

    void on_fenZiBeng_CloseButton_clicked();

    void on_liZiYuan_OpenButton_clicked();

    void on_oneKeyRuning_Button_clicked();

    void on_liZiYuan_closeButton_clicked();


    void on_Scan_Button_clicked();

    void setScanBtnEnabled();

signals:
     startDection();

public:
    Ui::RuningContralDialog *ui;
};

#endif // RUNINGCONTRALDIALOG_H
