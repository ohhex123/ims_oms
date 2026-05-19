#include "ScanMapThread.h"
#include <QDir>

#include <QDebug>

ScanMapThread::ScanMapThread(QObject *parent)
{

}

void ScanMapThread::run(){

    //         clearSpectrometry();

     QMap<QString,float> lastetScanMap;

    // 加载文件
    QDir dir("C:/IMS-UMS/scanMaps");
    QString fileName = dir.entryList(QDir::Files, QDir::Time).first();
    QString filePath = "C:/IMS-UMS/scanMaps/"+fileName;

    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "无法打开文件";
        return;
    }else{
    //        QString tmp_SpectrometryList;
    //        QString tmp_sixDa;

        QTextStream in(&file);
        while (!in.atEnd()) {
        QString line = in.readLine();
        qDebug() << line;
        QStringList lineList  = line.split("\t");

        if(lineList.size() == 2){
            QString m_Mass = lineList.at(0);
            float num = m_Mass.toFloat();
            m_Mass = QString::number(num, 'f', 2);
            QString m_Signal = lineList.at(1);
            float m_signal = m_Signal.toFloat();

            lastetScanMap.insert(m_Mass,m_signal);
        }
        }

        emit updateHistoryData(lastetScanMap);
        qDebug()<<"更新谱图";
    }

    file.close();
    exit();

}
