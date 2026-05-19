#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>
#include <QDateTime>
#include <QtMath>
#include <QChartView>
#include <QValueAxis>
#include <QLineSeries>
#include <QSplineSeries>
#include <QDateTimeAxis>
#include <QtCore/QTextStream>
#include <QDir>
#include <QList>

QT_CHARTS_USE_NAMESPACE

namespace Ui {
class Dialog;
}

class HistoryDataDialog : public QDialog
{
    Q_OBJECT

public:
    explicit HistoryDataDialog(QWidget *parent = 0);
    ~HistoryDataDialog();

    void SaveGraph(QString mapData,QString fileName);

public slots:
    void updateHistoryData(QMap<QString,float> historyDataMap);

private slots:
    void on_clearBtn1_clicked();

    void on_saveBtn1_clicked();

    void on_clearBtn_2_clicked();

    void on_saveBtn_2_clicked();

    void on_clearBtn_3_clicked();

    void on_saveBtn_3_clicked();

    void on_clearBtn_4_clicked();

    void on_saveBtn_4_clicked();

    void on_clearBtn_5_clicked();

    void on_saveBtn_5_clicked();

    void on_clearBtn_6_clicked();

    void on_saveBtn_6_clicked();


    void on_clearAllButton_4_clicked();

    void on_saveAllButton_4_clicked();


public:
    Ui::Dialog *ui;
    void initCharts();

    /* 图表对象 */
    QChart* oneChart;
    QChart* twoChart;
    QChart* threeChart;
    QChart* fourChart;
    QChart* fiveChart;
    QChart* sixChart;

    /* 横纵坐标轴对象 */
    QDateTimeAxis *oneAxisX;
    QValueAxis *oneAxisY_left;
    QValueAxis *oneAxisY_right;

    float oneAxisY_left_Max;
    float oneAxisY_right_Max;

    QDateTimeAxis *twoAxisX;
    QValueAxis *twoAxisY_left;
    QValueAxis *twoAxisY_right;
    float twoAxisY_left_Max;
    float twoAxisY_right_Max;

    QDateTimeAxis *threeAxisX;
    QValueAxis *threeAxisY_left;
    QValueAxis *threeAxisY_right;
    float threeAxisY_left_Max;
    float threeAxisY_right_Max;

    QDateTimeAxis *fourAxisX;
    QValueAxis *fourAxisY_left;
    QValueAxis *fourAxisY_right;
    float fourAxisY_left_Max;
    float fourAxisY_right_Max;

    QDateTimeAxis *fiveAxisX;
    QValueAxis *fiveAxisY_left;
    QValueAxis *fiveAxisY_right;
    float fiveAxisY_left_Max;
    float fiveAxisY_right_Max;

    QDateTimeAxis *sixAxisX;
    QValueAxis *sixAxisY_left;
    QValueAxis *sixAxisY_right;
    float sixAxisY_left_Max;
    float sixAxisY_right_Max;


    /* 曲线图对象 */
    QSplineSeries* oneLine_Left_CH4;
    QSplineSeries* oneLine_Right_C2H6;

    QSplineSeries* twoLine_Left_C2H2;
    QSplineSeries* twoLine_Right_C2H4;

    QSplineSeries* threeLine_Left_CO;
    QSplineSeries* threeLine_Right_CO2;

    QSplineSeries* fourLine_Left_H2;
    QSplineSeries* fourLine_Right_MultiC;

    QSplineSeries* fiveLine_Left_totalHydro;
    QSplineSeries* fiveLine_Right_totalC;

    QSplineSeries* sixLine_Left_N2;
    QSplineSeries* sixLine_Right_O2;


    /*缓存谱图数据*/
    QString CH4_Txt;
    QString C2H6_Txt;

    QString C2H2_Txt;
    QString C2H4_Txt;

    QString CO_Txt;
    QString CO2_Txt;

    QString H2_Txt;
    QString multiC_Txt;

    QString totalHydro_Txt;
    QString totalC_Txt;

    QString N2_Txt;
    QString O2_Txt;

};

#endif // DIALOG_H
