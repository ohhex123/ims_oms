#include "tcpclient.h"
#include "mainwindow.h"

TCPClient::TCPClient()
{
    m_Socket=new QTcpSocket(this);
    connect(m_Socket, SIGNAL(error(QAbstractSocket::SocketError)),
            this, SLOT(handleSocketError(QAbstractSocket::SocketError)));
    connect(m_Socket, SIGNAL(readyRead()), this, SLOT(handleSocketReadyRead()));
    connect(m_Socket,SIGNAL(disconnected()),this,SLOT(handlSocketDisconnect()));

    m_sLocalIP="192.168.0.111";
    m_sRemoteIP="192.168.0.109";
    m_sPort=12345;
    isConnect=false;

    heartbeatTimer=new QTimer(this);
    heartbeatTimer->setInterval(1000*60*5);
    connect(heartbeatTimer,SIGNAL(timeout()),this,SLOT(serverTimeout()));

    heartbeatMsg.resize(1);
    heartbeatMsg.append(0xFF);

//    setting = MainWindow::m_mainwindow->settingsFile;

}
void TCPClient::Connect_clicked()
{

//    m_sRemoteIP= MainWindow::m_mainwindow->settingsFile->TCP_IP;
//    m_sPort=MainWindow::m_mainwindow->settingsFile->TCP_PORT.toShort();

    if(!isConnect){
        m_Socket->connectToHost(QHostAddress(m_sRemoteIP),m_sPort);
        if (m_Socket->waitForConnected(1000)) {
            emit addLog(QString("连接成功 %1 %2")
                .arg(m_Socket->peerAddress().toString())
                .arg(m_Socket->peerPort()));
            isConnect=true;
            heartbeatTimer->start();
        }
        else {
            emit addLog(QString("连接失败 %1").arg(m_Socket->errorString()));
        }
    }
}

void TCPClient::handleSocketReadyRead()
{
    QByteArray baRead=m_Socket->readAll();
    QString data = QString(baRead);
    if (data.contains("Master#turn off")){
        sendData("Turn off:Yes%%");
    }

    emit turnOffSignal();

}

void TCPClient::handleSocketError(QAbstractSocket::SocketError)
{
    emit addLog(QString("Socket错误 %1").arg(m_Socket->errorString()));
}


void TCPClient::handlSocketDisconnect()
{
    emit addLog(QString("Socket disconnect %1").arg(m_Socket->state()));
    if(isConnect){
        m_Socket->disconnect();
        isConnect=false;
    }
}

void TCPClient::sendData(QString data)
{
    if(isConnect){
        m_Socket->write(data.toLatin1());
        if(m_Socket->waitForBytesWritten())
            emit addLog("写数据成功:"+data);
        else
            emit addLog("写数据失败:"+data);
    }else{
        Connect_clicked();
    }
}

void TCPClient::serverTimeout()
{
//    emit addLog("服务器心跳超时,将重新尝试连接...");
    if(!m_Socket->state() == QAbstractSocket::ConnectedState){
        Connect_clicked();
    }
}
