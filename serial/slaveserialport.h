#ifndef SLAVESERIALPORT_H
#define SLAVESERIALPORT_H

#include <QObject>
#include <QtSerialPort/QSerialPort>
#include <QThread>

class SlaveSerialPort: public QThread
{
    Q_OBJECT
public:
    SlaveSerialPort();
    bool Open(QString PortName,int addr);
    void Close();
//    void SendData(int Cmd_Type,int Cmd_len,char* CmdData);

    virtual void run();
private:
    void CheckFrame();
    int CRC16(char* data,int len);
public slots:
    void timerRead();
    void SendData(int Cmd_Type,int Cmd_len,char* CmdData);
    void SendStrData(QString CmdData);

signals:
    void slaveSenddata(QString data);
    void receiveMasterData(QByteArray data);
    void addLog(QString log);

private:
    QSerialPort* m_port;
    QByteArray m_recievebuf;
    int m_addr;
    int m_last_read;
    bool m_recieving;
};



#endif // SLAVESERIALPORT_H
