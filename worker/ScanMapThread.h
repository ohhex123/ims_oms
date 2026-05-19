#ifndef SCANMAPTHREAD_H
#define SCANMAPTHREAD_H

#include <QObject>
#include <QThread>
#include <QMap>

class ScanMapThread: public QThread
{
//    Q_OBJECT
//public:
//    explicit ScanMapThread(QObject *parent = 0);

//signals:
//     updateHistoryData(QMap<QString,float> historyDataMap);

//public slots:
////   void myThreadSlot(int);  // 自定义槽函数

//public :
//    virtual void run();

    Q_OBJECT
public:
    explicit ScanMapThread(QObject *parent = 0);

//    ~ScanMapThread();

    virtual void run();

signals:
    void updateHistoryData(QMap<QString,float> historyDataMap);

public slots:

};



#endif // SCANMAPTHREAD_H
