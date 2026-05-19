#ifndef DEVICEDIALOG_H
#define DEVICEDIALOG_H

#include <QDialog>
#include <QWidget>
#include <QTimer>
#include <QChartView>
#include <QValueAxis>
#include <QLineSeries>
#include <QSplineSeries>
#include <QDateTimeAxis>
#include <QDateTime>
#include <QtMath>
#include "SqliteOperator.h"

QT_CHARTS_USE_NAMESPACE

namespace Ui {
class DeviceDialog;
}

class DeviceDialog : public QDialog
{
    Q_OBJECT

public:
    explicit DeviceDialog(QWidget *parent = 0);
    ~DeviceDialog();

public:
    void initCharts();
    /* 图表对象 */
    QChart* tempChart;
    QChart* humityChart;
    QChart* pressureChart;
    QChart* vacuumChart;
    QChart* moSpeedChart;
    QChart* powerChart;

    /* 横纵坐标轴对象 */
    QDateTimeAxis *tempAxisX,*humityAxisX,*pressureAxisX,*vacuumAxisX,*moSpeedAxisX,*powerAxisX;

    QValueAxis *currentAxisY_left;
    QValueAxis *voltageAxisY_right;

    QValueAxis *tempAxisY,*humityAxisY,*pressureAxisY,*vacuumAxisY,*moSpeedAxisY;

    /* 曲线图对象 */
    QSplineSeries* tempLine;
    QSplineSeries* humityLine;
    QSplineSeries* pressureLine;
    QSplineSeries* vacuumLine;
    QSplineSeries* moSpeedLine;
    QSplineSeries* powerLine_currentLeft;
    QSplineSeries* powerLine_voltageRight;


    /* 用于模拟生成实时数据的定时器 */
    QTimer* m_timer;

    /* 横纵坐标最大显示范围 */
    const int AXIS_MAX_X = 100, AXIS_MAX_Y = 100;
    unsigned __int64 spectryMaxY;
    int pressureMaxY;

    /* 用来记录数据点数 */
    int pointCount = 0;

    /*缓存谱图数据*/
    QString tempTxt;
    QString humityTxt;
    QString pressureTxt;
    QString vacuumTxt;
    QString powerTxt;
    QString moSpeedTxt;
public:
    void SaveGraph(QString mapData,QString fileName);
    void updateGraph(int index,QString data);

public slots:
    void setTheme(int index);

private slots:
    void on_pressureSaveBtn_clicked();

    void on_humityClearBtn_clicked();

    void on_TempclearBtn_clicked();

    void on_tempSaveBtn_clicked();
    void on_humitySaveBtn_clicked();

    void on_pressureClearBtn_clicked();

    void on_IVClearBtn_clicked();

    void on_IVsaveBtn_clicked();

    void on_vacuumClearBtn_clicked();

    void on_vacuumSaveBtn_clicked();

    void on_RSpeedclearBtn_clicked();

    void on_RSpeedSaveBtn_clicked();

    void on_vacuumUpdateBtn_clicked();
signals:
    updateVacuum();
private:
    Ui::DeviceDialog *ui;
};

#endif // DEVICEDIALOG_H
