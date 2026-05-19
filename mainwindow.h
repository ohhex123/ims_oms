#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "SettingDialog.h"
#include "Devicedialog.h"
#include "HistoryDataDialog.h"
#include "runingcontraldialog.h"
#include "runlog_dialog.h"
#include "./serial/electricserialport.h"
#include "./serial/massserialport.h"
#include "systemSettingDialog.h"
#include "./worker/ScanMapThread.h"
#include <QQueue>


#define MASS_BAUD_RATE 28800
#define ELECTRIC_BAUD_RATE 115200
#define MoPump 500  // 4分压 500pa
#define Faraday_CUP_PRE  0.01 // 4分压 0.01Pa1.1875
#define CDEM_PRE   0.0001// 4分压 0.8125 Pa

typedef enum WORK_STATUS{
    SLEEPING = 0,//未开机
    START_UP,// 开机中
    STARTED,//待机中
    RUNING,//运行中
    SHUTING_DOWN //关机中
}WORK_STATUS;

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow();

    static MainWindow* m_mainwindow;

    int AppWidth;   //  屏宽
    int AppHeight;  //  屏高

    int tryCounter;
    int workStatus;
    bool saveSpectrumFlag;
    bool ScanFlag;

    int detectNumber;

    bool mePumpFlag;
    bool moPumpFlag;
    bool FilamentFlag; // 0 关 1 开
    bool CDEMFlag; // 0 关 1 开
    bool PinchValve_1; // 0 关 1 开
    bool PinchValve_2; // 0 关 1 开

    void CreateNewForms();          //创建窗体
    void ShowForms(quint8 mIdx);    //展示窗体

//    SettingDialog *systemSetting_Dlg;
    systemSettingdialog *systemSetting_Dlg;
    DeviceDialog *deviceState_Dlg;
    HistoryDataDialog *historyData_Dlg;
    RuningContralDialog *runContral_Dlg;
    RunLog_Dialog *runLogs_Dlg;

    MassSerialPort* m_massSerial;
    ElectricSerialPort* m_electricSerial;

    ScanMapThread *scanThread;
//    DeviceMonitorThread *deviceThread;

    /* 图表对象 */
    QChart* spectryChart;
    /* 横纵坐标轴对象 */
    QValueAxis *spectryAxisX, *spectryAxisY;

    /* 曲线图对象 */
    QSplineSeries* spectryLine;

    /* 用于模拟生成实时数据的定时器 */
    QTimer* taskTimer;

    QTimer* addPointTimer;

    /* 横纵坐标最大显示范围 */
    const int AXIS_MAX_X = 100, AXIS_MAX_Y = 100;
    unsigned __int64 spectryMaxY;

    /* 用来记录数据点数 */
    int pointCount = 0;

    /*缓存谱图数据*/
    QString spectrometryTxt;


    /*参数设置*/
    int runMode; //1 auto  0 手动
    int scanMode;// 1 模拟 0 直方图
    int runCycle;// 1 循环 0 单次
    int singelTime;// 单次扫描谱图数  默认1

    int cycleTimes;// 循环次数 -1  不限制
    int cycleInterval; // 扫描间隔时长 min
    int massInterval;// 质量数扫描精度

    int initialMass;//
    int finalMass;
    int scanStep;

    bool saveMapFlag; // 自动保存谱图

    QString Mass_COM;
    QString Electric_COM;

    int CDEM_HV;
    int noiseFloor;

    bool CheckFlag;
    int reStartCounter;
    bool workingFlag;

    bool serialConnectFlag;
    QMap<QString,float> spectrometryMap;
    QQueue<QString> spectrometryQue;

    float mass;
    float signal;

    QString fileName;

public:
    void init();
    void initCharts();
    void mainTask();

    void getAvailableCom();

    void setWorkStatus(int status);

    void  StartUp();
    void autoFullScan();
    void ShutDown();

    QString massRun();
    void SaveScanMap(QString mapData);

    float getLegalvacuumPa();

    void closeMoMePump();

    void turnOnFilament();
    bool turnOffFilament();

    void turnOnCDEM();
    void turnOffCDEM();

    void openExe(QString path);

    bool runCheck();

    void writeRegedit(QString key,QString value);


signals:
     setHistoryDataTheme(int index);
     setdeviceDastaTheme(int index);
     setRuningCtrScanEnabled();
     updateGasesHistory(QMap<QString,float> historyDataMap);

public slots:
    void setTheme();
    void on_mainaction_triggered();

    void on_systemSetting_action_triggered();

    void on_runaction_triggered();

    void on_runingLog_action_triggered();

    void on_stateData_action_triggered();

    void on_historyData_action_triggered();

    void updateSpectrometryGraph(QString data);
//    void updateSpectrometryIntime(QMap<QString,float> historyDataMap);
    void clearSpectrometry();
    void updateLogs(QString log);

    void timedTask();
//    void updateLine();
    void loadSpectrometry();

    void updatePoint();

    void checkFile();

    void ScanSpectrometry();

    bool openSerialPorts();

    void sendConmmend(QString commend);

    void updateVacuum();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
