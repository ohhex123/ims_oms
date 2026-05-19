#ifndef MASTERSERIALPORT_H
#define MASTERSERIALPORT_H

#include <QObject>
#include <QtSerialPort/QSerialPort>
#include <QThread>
#include <QQueue>
#include "./config/settingsfile.h"
#include <QMap>

class MassSerialPort: public QThread
{
    Q_OBJECT
public:
    MassSerialPort();
    bool Open(int baudRate,QString PortName);
    void Close();
    QString sendData(QString commond);
    QString getScanMap(QString command);

    void IDQuery();

    void initializationRGA();
    void resetFactorySettings();
    void activeStandbyMode();

    void ionizerDegas();
    void setElectronEnergy();

    void PowerON();

    void initialRGAPara();
    void turnOnFilament(float emissionEnergy);
    int turnOffFilament();
    void turnOnCDEM();

    QString massRun();
    QString singleMassScan(QString mass);

    void ShutDown();

    void PowerOff();

    void StopWork();

    void queryError(QString queryCommand);

    QString changeTo_16(QString data);

    virtual void run();
private:
    void CheckFrame();
    void killProcess();


signals:
    void receivedata(QByteArray data);
    void receiveAD(int ADtype,int value);
    void ionizerDegas_Signal();
    void setElectron_Energy();
    void addLog(QString log);
    void receiveText(int adds, QString text);
    void sendText(int adds, QString text);
    void updateFLState(int state);
    void updateSpectrometryGraph(QString data);
    void sendSpectrometryToMaster(QString concentration,QString spectrometry);
    void clearSpectrometry();
    void updateHistory(QMap<QString,float>);

private:

    QByteArray m_recievebuf;
    QString m_PortName;
    int m_last_read;
    bool m_recieving;
    QQueue<QByteArray> receiveCommondQueue;
    SettingsFile* setting;

public:
    QSerialPort* m_port;
    QByteArray toMasterArray;//待返回主控的数据
    bool CEMD_Flag;
public slots:
    void scanParaQuery();
    void turnOn_OffFL(bool flag);
    void turnOn_CDEM(float vacuum);
};

#endif // MASTERSERIALPORT_H
