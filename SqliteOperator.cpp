#include "sqliteoperator.h"

// 构造函数中初始化数据库对象，并建立数据库
SqliteOperator::SqliteOperator()
{
    logInstance = Logs::getInstance();
    if (QSqlDatabase::contains("qt_sql_default_connection"))
    {
        database = QSqlDatabase::database("qt_sql_default_connection");
    }
    else
    {
        // 建立和SQlite数据库的连接
        database = QSqlDatabase::addDatabase("QSQLITE");
        // 设置数据库文件的名字
        database.setDatabaseName("MS_DataBase.db");
        database.setUserName("IIM-MS");
        database.setPassword("Mr.22");
    }
}

// 打开数据库
bool SqliteOperator::openDb()
{
    if (!database.open())
    {
        qDebug() << "Error: Failed to connect database." << database.lastError();
        logInstance->writeLogs("Error: Failed to connect database." + database.lastError().text());
    }
    else
    {
        logInstance->writeLogs("Open database sucessfully");
    }

    return true;
}

// 创建数据表
//1	保存电流  电压    Table name:  power          //id  time   current   volatge
//2   继电器状态数据     Table name:  switch       //id time   MolPumpSwitch   MechPumpSwitch
//3	保存温湿度、气压数据    Table name: TemHumiPre        //id  time   temprature   humidity   pressure
//4	保存真空度、分子泵转速数据    Table name: VacuumDegreeMolSpeed       //id  time   vacuumDegree MolSpeed
//5	保存设备状态数据     Table name: deviceStatus                  //id  time   status

// 电源
bool SqliteOperator::createPowerTable()
{
    // 用于执行sql语句的对象
    QSqlQuery sqlQuery;
    // 构建创建数据库的sql语句字符串
    QString createSql = QString("CREATE TABLE power (\
                          id INTEGER PRIMARY KEY AUTOINCREMENT ,\
                          time TEXT NOT NULL,\
                          current TEXT,\
                          voltage TEXT)");
    sqlQuery.prepare(createSql);
    // 执行sql语句
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to create table--power. " << sqlQuery.lastError();
        sqlQuery.finish();
        return false;
    }
    else
    {
        qDebug() << "Table named power created!";
        sqlQuery.finish();
        return true;
    }
}

// 继电器
bool SqliteOperator::createSwitchTable()
{
    // 用于执行sql语句的对象
    QSqlQuery sqlQuery;
    // 构建创建数据库的sql语句字符串
    QString createSql = QString("CREATE TABLE switch (\
                          id INTEGER PRIMARY KEY AUTOINCREMENT ,\
                          time TEXT NOT NULL,\
                          MolPumpSwitch INT,\
                          MechPumpSwitch INT ,\
                          Valve1 INT,\
                          Valve2 INT)"); // 0 关 1开
    sqlQuery.prepare(createSql);
    // 执行sql语句
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to create table switch. " << sqlQuery.lastError();
        sqlQuery.finish();
        return false;
    }
    else
    {
        qDebug() << "Table switch created successfully!";
        sqlQuery.finish();
        return true;
    }
}

// 温湿气压
bool SqliteOperator::createTemHumiPreTable()
{
    // 用于执行sql语句的对象
    QSqlQuery sqlQuery;
    // 构建创建数据库的sql语句字符串
    QString createSql = QString("CREATE TABLE TemHumiPre (\
                          id INTEGER PRIMARY KEY AUTOINCREMENT ,\
                          time TEXT NOT NULL,\
                          temprature INT,\
                          humidity INT,\
                          pressure INT )");
    sqlQuery.prepare(createSql);
    // 执行sql语句
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to create table TemHumiPre. " << sqlQuery.lastError();
        sqlQuery.finish();
        return false;
    }
    else
    {
        qDebug() << "TableTemHumiPre created successfully!";
        sqlQuery.finish();
        return true;
    }
}


// 真空度、分子泵转速
bool SqliteOperator::createVacuumDegreeMolSpeedTable()
{
    // 用于执行sql语句的对象
    QSqlQuery sqlQuery;
    // 构建创建数据库的sql语句字符串
    QString createSql = QString("CREATE TABLE VacuumDegreeMolSpeed (\
                          id INTEGER PRIMARY KEY AUTOINCREMENT ,\
                          time TEXT NOT NULL,\
                          vacuumDegree FLOAT,\
                          MolSpeed FLOAT )");
    sqlQuery.prepare(createSql);
    // 执行sql语句
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to create table VacuumDegreeMolSpeed. " << sqlQuery.lastError();
        sqlQuery.finish();
        return false;
    }
    else
    {
        qDebug() << "Table VacuumDegreeMolSpeed created successfully!";
        sqlQuery.finish();
        return true;
    }
}

// 设备状态
bool SqliteOperator::createDeviceStatusTable()
{
    // 用于执行sql语句的对象
    QSqlQuery sqlQuery;
    // 构建创建数据库的sql语句字符串
    QString createSql = QString("CREATE TABLE deviceStatus (\
                          id INTEGER PRIMARY KEY AUTOINCREMENT ,\
                          time TEXT NOT NULL,\
                          status INT )");
    sqlQuery.prepare(createSql);
    // 执行sql语句
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to create table DeviceStatus. " << sqlQuery.lastError();
        sqlQuery.finish();
        return false;
    }
    else
    {
        qDebug() << "Table DeviceStatus created sucessfully!";
        sqlQuery.finish();
        return true;
    }
}

// 判断数据库中某个数据表是否存在
bool SqliteOperator::isTableExist(QString& tableName)
{
    if(database.tables().contains(tableName))
    {
        return true;
    }

    return false;
}

// 查询全部数据
void SqliteOperator::queryTable(QString& tableName)
{
    QSqlQuery sqlQuery;
    QString sql= "SELECT * FROM "+tableName;
    sqlQuery.exec(sql);
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to query table. " << sqlQuery.lastError();
        sqlQuery.finish();
    }
    else
    {
        while(sqlQuery.next())
        {
            int id = sqlQuery.value(0).toInt();
            QString name = sqlQuery.value(1).toString();
            int age = sqlQuery.value(2).toInt();
            qDebug()<<QString("id:%1    name:%2    age:%3").arg(id).arg(name).arg(age);
        }
        sqlQuery.finish();
    }
}

// 插入数据
void SqliteOperator::singleInsertData(w2dba &singledb)
{
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO student VALUES(:id,:name,:age)");
    sqlQuery.bindValue(":id", singledb.id);
    sqlQuery.bindValue(":name", singledb.name);
    sqlQuery.bindValue(":age", singledb.age);
    if(!sqlQuery.exec())
    {
        qDebug() << "Error: Fail to insert data. " << sqlQuery.lastError();
    }
    else
    {
        // do something
    }
}
//1	保存电流  电压    Table name:  power          //id  time   current   volatge
void SqliteOperator::insertDataToPowerTable(powerData &data){
    QString tableName = "power";
    if(!isTableExist(tableName)){
        createPowerTable();
    }
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO power VALUES(NULL,:time,:current,:volatge)");
    sqlQuery.bindValue(":time", data.time);
    sqlQuery.bindValue(":current", data.current);
    sqlQuery.bindValue(":volatge", data.volatge);
    if(!sqlQuery.exec())
    {
       logInstance->writeLogs( "Error: Fail to insert data to table power ! " + sqlQuery.lastError().text());
    }
    sqlQuery.finish();
}

// 2 继电器状态数据     Table name:  switch       //id time   MolPumpSwitch   MechPumpSwitch
void SqliteOperator::insertDataToSwitchTable(switchData &data){
    QString tableName = "switch";
    if(!isTableExist(tableName)){
        createSwitchTable();
    }
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO switch VALUES(NULL,:time,:MolPumpSwitch,:MechPumpSwitch,:Valve1,:Valve2)");
    sqlQuery.bindValue(":time", data.time);
    sqlQuery.bindValue(":MolPumpSwitch", data.MolPumpSwitch);
    sqlQuery.bindValue(":MechPumpSwitch", data.MechPumpSwitch);
    sqlQuery.bindValue(":Valve1", data.pinchValve1);
    sqlQuery.bindValue(":Valve2", data.pinchValve2);
    if(!sqlQuery.exec())
    {
       logInstance->writeLogs( "Error: Fail to insert data to table switch ! " + sqlQuery.lastError().text());
    }
    sqlQuery.finish();
}

//3	保存温湿度、气压数据    Table name: TemHumiPre        //id  time   temprature   humidity   pressure
void SqliteOperator::insertDataToTemHumiPreTable(TemHumiPreData &data){
    QString tableName = "TemHumiPre";
    if(!isTableExist(tableName)){
        createTemHumiPreTable();
    }
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO TemHumiPre VALUES(NULL,:time,:temprature,:humidity,:pressure)");
    sqlQuery.bindValue(":time", data.time);
    sqlQuery.bindValue(":temprature", data.temprature);
    sqlQuery.bindValue(":humidity", data.humidity);
    sqlQuery.bindValue(":pressure", data.pressure);
    if(!sqlQuery.exec())
    {
       logInstance->writeLogs( "Error: Fail to insert data to table TemHumiPre ! " + sqlQuery.lastError().text());
    }
    sqlQuery.finish();
}
//4	保存真空度、分子泵转速数据    Table name: VacuumDegreeMolSpeed       //id  time   vacuumDegree MolSpeed
void SqliteOperator::insertDataToVacuumDegreeMolSpeedTable(VacuumMolData &data){
    QString tableName = "VacuumDegreeMolSpeed";
    if(!isTableExist(tableName)){
        createVacuumDegreeMolSpeedTable();
    }
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO VacuumDegreeMolSpeed VALUES(NULL,:time,:vacuumDegree,:MolSpeed)");
    sqlQuery.bindValue(":time", data.time);
    sqlQuery.bindValue(":vacuumDegree", data.vacuumDegree);
    sqlQuery.bindValue(":MolSpeed", data.MolSpeed);
    if(!sqlQuery.exec())
    {
       logInstance->writeLogs( "Error: Fail to insert data to table VacuumDegreeMolSpeed ! " + sqlQuery.lastError().text());
    }
    sqlQuery.finish();
}
//5	保存设备状态数据     Table name: deviceStatus                  //id  time   status
void SqliteOperator::insertDataToDeviceStatusTable(deviceStatusData &data){
    QString tableName = "deviceStatus";
    if(!isTableExist(tableName)){
       createDeviceStatusTable();
    }
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO deviceStatus VALUES(NULL,:time,:status)");
    sqlQuery.bindValue(":time", data.time);
    sqlQuery.bindValue(":status", data.status);
    if(!sqlQuery.exec())
    {
       logInstance->writeLogs( "Error: Fail to insert data to table deviceStatus ! " + sqlQuery.lastError().text());
    }
    sqlQuery.finish();
}

// 插入多条数据
void SqliteOperator::moreInsertData(QList<w2dba>& moredb)
{
    // 进行多个数据的插入时，可以利用绑定进行批处理
    QSqlQuery sqlQuery;
    sqlQuery.prepare("INSERT INTO student VALUES(?,?,?)");
    QVariantList idList,nameList,ageList;
    for(int i=0; i< moredb.size(); i++)
    {
        idList <<  moredb.at(i).id;
        nameList << moredb.at(i).name;
        ageList << moredb.at(i).age;
    }
    sqlQuery.addBindValue(idList);
    sqlQuery.addBindValue(nameList);
    sqlQuery.addBindValue(ageList);

    if (!sqlQuery.execBatch()) // 进行批处理，如果出错就输出错误
    {
        qDebug() << sqlQuery.lastError();
    }
    sqlQuery.finish();
}

// 修改数据
void SqliteOperator::modifyData(int id, QString name, int age)
{
    QSqlQuery sqlQuery;
    sqlQuery.prepare("UPDATE student SET name=?,age=? WHERE id=?");
    sqlQuery.addBindValue(name);
    sqlQuery.addBindValue(age);
    sqlQuery.addBindValue(id);
    if(!sqlQuery.exec())
    {
        qDebug() << sqlQuery.lastError();
    }
    else
    {
        qDebug() << "updated data success!";
    }
    sqlQuery.finish();
}

// 删除数据
void SqliteOperator::deleteData(int id)
{
    QSqlQuery sqlQuery;

    sqlQuery.exec(QString("DELETE FROM student WHERE id = %1").arg(id));
    if(!sqlQuery.exec())
    {
        qDebug()<<sqlQuery.lastError();
    }
    else
    {
        qDebug()<<"deleted data success!";
    }
    sqlQuery.finish();
}

//删除数据表
void SqliteOperator::deleteTable(QString& tableName)
{
    QSqlQuery sqlQuery;

    sqlQuery.exec(QString("DROP TABLE %1").arg(tableName));
    if(sqlQuery.exec())
    {
        qDebug() << sqlQuery.lastError();
    }
    else
    {
        qDebug() << "deleted table success";
    }
    sqlQuery.finish();
}

void SqliteOperator::closeDb(void)
{
    database.close();
}
