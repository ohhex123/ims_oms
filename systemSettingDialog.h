#ifndef SYSTEMSETTINGDIALOG_H
#define SYSTEMSETTINGDIALOG_H

#include <QDialog>

namespace Ui {
class systemSettingdialog;
}

class systemSettingdialog : public QDialog
{
    Q_OBJECT

public:
    explicit systemSettingdialog(QWidget *parent = 0);
    ~systemSettingdialog();
private slots:

    void on_Send_Btn_clicked();

    void on_connect_Btn_clicked();


signals:
    connectSerial();
    sendCommend(QString commend);
public:
     void SetComStatus(bool com1,bool com2,bool com3);
     void addAvailableComs();
private:
    Ui::systemSettingdialog *ui;

};

#endif // SYSTEMSETTINGDIALOG_H
