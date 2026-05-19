#ifndef TCPCLIENT_H
#define TCPCLIENT_H

#include <QtNetwork/qtcpserver.h>
#include <QtNetwork/qtcpsocket.h>
#include <QTimer>
#include "config/settingsfile.h"


class TCPClient:public QObject
{
    Q_OBJECT
public:
    TCPClient();
    void sendData(QString data);

signals:
    void addLog(QString log);
    void turnOffSignal();


private slots:
    void handleSocketError(QAbstractSocket::SocketError);
    void handleSocketReadyRead();
    void handlSocketDisconnect();
    void serverTimeout();
public slots:
         void Connect_clicked();


private:

    SettingsFile* setting;
    QTcpSocket *m_Socket;

    QString m_sLocalIP;
    QString m_sRemoteIP;
    quint16 m_sPort;
    bool isConnect;
    QByteArray m_bufferSend;
    QByteArray m_bufferReceive;

    QTimer *heartbeatTimer;
    QByteArray heartbeatMsg;
};

#endif // TCPCLIENT_H
