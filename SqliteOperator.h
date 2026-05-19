#ifndef SQLITEOPERATOR_H
#define SQLITEOPERATOR_H

#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include "./log/logs.h"

typedef struct
{
    int id;
    QString name;
    int age;
}w2dba;

typedef struct
{
    QString time;
    QString current;
    QString volatge;
}powerData;

typedef struct
{
    QString time;
    int MolPumpSwitch; // 0关 1开
    int MechPumpSwitch;
    int pinchValve1;
    int pinchValve2;
}switchData;

typedef struct
{
    QString time;
    int temprature; // 0关 1开
    int humidity;
    int pressure;
}TemHumiPreData;

typedef struct
{
    QString time;
    float vacuumDegree;
    float MolSpeed;
} VacuumMolData;

typedef struct
{
    QString time;
    int status;
} deviceStatusData;


class SqliteOperator
{
public:
    SqliteOperator();

    // 打开数据库
    bool openDb(void);
    // 创建数据表
    //1	保存电流  电压    Table name:  power          //id  time   current   volatge
    //2  继电器状态数据     Table name:  switch       //id time   MolPumpSwitch   MechPumpSwitch
    //3	保存温湿度、气压数据    Table name: TemHumiPre        //id  time   temprature   humidity   pressure
    //4	保存真空度、分子泵转速数据    Table name: VacuumDegreeMolSpeed       //id  time   vacuumDegree MolSpeed
    //5	保存设备状态数据     Table name: deviceStatus                  //id  time   status
    bool createPowerTable();
    bool createSwitchTable();
    bool createTemHumiPreTable();
    bool createVacuumDegreeMolSpeedTable();
    bool createDeviceStatusTable();

    // 判断数据表是否存在
    bool isTableExist(QString& tableName);
    // 查询全部数据
    void queryTable(QString& tableName);
    // 插入数据
    void singleInsertData(w2dba &singleData); // 插入单条数据

    void insertDataToPowerTable(powerData &Data);
    void insertDataToSwitchTable(switchData &Data);
    void insertDataToTemHumiPreTable(TemHumiPreData &Data);
    void insertDataToVacuumDegreeMolSpeedTable(VacuumMolData &Data);
    void insertDataToDeviceStatusTable(deviceStatusData &Data);

    void moreInsertData(QList<w2dba> &moreData); // 插入多条数据
    // 修改数据
    void modifyData(int id, QString name, int age);
    // 删除数据
    void deleteData(int id);
    //删除数据表
    void deleteTable(QString& tableName);
    // 关闭数据库
    void closeDb(void);

private:
    QSqlDatabase database;// 用于建立和数据库的连接
    Logs* logInstance;
};

#endif //  SQLITEOPERATOR_H
