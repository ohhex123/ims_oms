#ifndef SETTINGDIALOG_H
#define SETTINGDIALOG_H

#include <QDialog>

namespace Ui {
class SettingDialog;
}

class SettingDialog : public QDialog
{
    Q_OBJECT

public:
    explicit SettingDialog(QWidget *parent = 0);
    ~SettingDialog();

    void SetComStatus(bool com1,bool com2,bool com3);
    void getAvailableCom();
    bool serialCheck();

public slots:

    void on_Send_Btn_clicked();

    void on_OK_clicked();


private:
    Ui::SettingDialog *ui;
};

#endif // SETTINGDIALOG_H
