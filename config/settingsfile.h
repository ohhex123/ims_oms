#ifndef CONFIGURATIONFILE_H
#define CONFIGURATIONFILE_H

#include <QSettings>

#define DEFAULT_MASTER_COM  "COM1"
#define DEFAULT_MASS_COM   "COM2"
#define DEFAULT_ELECTRIC_COM   "COM3"
#define DEFAULT_SLAVE_ADDRESS   "COM3"

#define DEFAULT_AUTO_RUN  0
#define DEFAULT_SCANCYCLE   60
#define DEFAULT_RUNTIME   300
#define DEFAULT_SCANTIMES  1
#define DEFAULT_SINGLETIMES  1
#define DEFAULT_SCANMODE  0

class SettingsFile
{
public:
    SettingsFile();

    void setMasterCom(QString com);
    void setMassCom(QString com);
    void SetElectricCom(QString com);

    void SavePara();
    void LoadSettings();

private:   
    void LoadComSetting();
    void LoadRunModeSetting();
    void LoadCalibrationSetting();

public:
    QString Master_COM;
    QString Slave_address;
    QString Mass_COM;
    QString Electric_COM;

// 与主控进行TCP 通信
    QString TCP_IP;
    QString TCP_PORT;


    int autoRun; // 0，指令应答模式 非0：自动运行
    int delayTime; //延时开机时间
    int runtime; // -1，不关机；其他值 运行时间 min
    int scanCycle; // 运行时间间隔
    int scanTimes; // 自动运行次数
    int singleTimes; // 单次扫描谱图数
    int scanMode; // 0 模拟扫描 1 直方图
    /**
     * @brief During an analog scan the quadrupole mass filter is stepped at fixed mass  increments through the mass range specified by the MI and MF commands. An
     * ion current is measured after each step and transmitted to the host computer over RS232. SA programs the number of steps excecuted by the RGA per amu of
     * analog scan. The fixed mass-increment corresponding to each analog scan step is equal to the inverse of the SA parameter value. Since the RGA is usually
     * operated at unit mass resolution throughout its available mass range, the parameter value can also be interpreted as the approximate number of ion
     * currents to be collected for each mass peak in the spectrum.
     */

    int scanStep;// 10-25
    int initialMass; // 1-200
    int finalMass; // 1-200
    int saveMap; // 1,0

    int noiseFloor; // 0-7
    int CDEM_HV; //0-2490
    int detType; // 0 法拉第桶 1 电子倍增管
    float CUP;//法拉第杯检测阈值
    float CEMD;//电子倍增检测阈值


    int CalibrationFlag;// 0 关闭校准  1 执行校准程序
    int StepDetectionFlag; // 0 关闭步进检测 1 打开步进检测
    float MinEnrichTime; // 最小富集时间 s
    float InitEnrichTime; // 初始富集时间 s
    float MaxEnrichTime;// 最大富集时间 s
    float EnrichTimeStep; // 富集时间步长 s
    float MinEnrichPressure;// 富集腔体气压下限 Pa 0.001
    float MaxEnrichPressure; // 富集腔体气压上限 Pa 0.01
    int detectionCycle;// 检测时长 s
    int detectionTimes; // 检测次数

private:
    QSettings *qsetting;
};

#endif // CONFIGURATIONFILE_H
