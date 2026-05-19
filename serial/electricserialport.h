#ifndef ELECTRICSERIALPORT_H
#define ELECTRICSERIALPORT_H

#include <QObject>
#include <QtSerialPort/QSerialPort>
#include <QThread>
#include<QMutex>

class ElectricSerialPort: public QThread
{
    Q_OBJECT
public:
    ElectricSerialPort();
    bool Open(int baudRate,QString PortName);
    void Close();
    QString sendData(QString command);

    virtual void run();

//    QString getVacuumGauge();
    QString getMolecularPump();
    QString getTmpHumiPress();
    QString getSupplyVoltage();


    bool openMolecularPump();

    bool closeMechanicalPump();
    bool closeMolecularPump();

    bool openPinchValve_1();
    bool openPinchValve_2();

    bool closePinchValve_1();
    bool closePinchValve_2();

    QString getValveState(int index);
    float getLegalvacuumPa();



public slots:
    void turnOn_OffMePump(bool flag);
    void turnOn_OffMoPump(bool flag);
    QString getVacuumGauge();


    bool openMechanicalPump();


signals:
    void senddata(QByteArray data);
    void receivedata(QByteArray data);
    void updateTHP(float tmp,float hum,float pre);
    void addLog(QString logs);
    void receiveText(int adds, QString text);
    void sendText(int adds, QString text);
    void updateVacuum(QString result);
    void updateMoPump(QString result);
    void updateSubSystem_State(int address, int status);// 0 机械泵 1 分子泵  // 0 关 1开
    void updateValvesState(QString states);
    void updateCuVol(QString);
    void closeFL(bool);

private:
    bool writeReadable;
    QSerialPort* m_port;
    QByteArray m_recievebuf;
    QString m_PortName;
    int m_last_read;
    bool m_recieving;

    int higherPreCount;
    int lowerPreCount;
};

#endif // ELECTRICSERIALPORT_H
