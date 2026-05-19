#include "HistoryDataDialog.h"
#include "ui_HistoryDataDialog.h"

//https://www.cnblogs.com/halin/p/14745338.html 数据滚动参考

HistoryDataDialog::HistoryDataDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Dialog)
{
    ui->setupUi(this);
    initCharts();

    ui->chartMonitor_1->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->chartMonitor_2->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->chartMonitor_3->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->chartMonitor_4->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->chartMonitor_5->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->chartMonitor_6->chart()->setTheme(QChart::ChartThemeBlueCerulean);

    QObject::connect(ui->clearBtn1,SIGNAL(clicked()),this,SLOT(on_clearBtn1_clicked()));
    QObject::connect(ui->saveBtn1,SIGNAL(clicked()),this,SLOT(on_saveBtn1_clicked()));
}

HistoryDataDialog::~HistoryDataDialog()
{
    delete ui;
}

void HistoryDataDialog::initCharts(){
 //    QValueAxis *oneAxisX, *powerAxisY; // chartMonitor_1监控
        oneAxisX = new QDateTimeAxis();
        oneAxisY_left = new QValueAxis();
        oneAxisY_right = new QValueAxis();

        oneAxisX->setTitleText("时间");
        oneAxisX->setFormat("hh:mm");
        oneAxisY_left->setTitleText("Signal/uA");
        oneAxisY_right->setTitleText("Signal/uA");


        oneAxisY_left->setMin(0);
        oneAxisY_right->setMin(0);
        oneAxisY_left->setMax(1);
        oneAxisY_right->setMax(1);

        oneAxisX->setTickCount(6);//分为6格
        oneAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

        oneLine_Left_CH4 = new QSplineSeries();                             // 创建曲线绘制对象
        oneLine_Left_CH4->setPointsVisible(true);                         // 设置数据点可见
        oneLine_Left_CH4->setName("CH4");                            // 图例名称

        oneLine_Right_C2H6 = new QSplineSeries();                             // 创建曲线绘制对象
        oneLine_Right_C2H6->setPointsVisible(true);                         // 设置数据点可见
        oneLine_Right_C2H6->setName("C2H6");

        oneChart = new QChart();                                        // 创建图表对象
        oneChart->addAxis(oneAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
        oneChart->addAxis(oneAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
        oneChart->addAxis(oneAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

        oneChart->addSeries(oneLine_Left_CH4);                              // 将曲线对象添加到图表上
        oneChart->addSeries(oneLine_Right_C2H6);                              // 将曲线对象添加到图表上
        oneChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
        oneChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

    // 曲线对象关联上X轴，此步骤必须在oneChart->addSeries之后
    // 曲线对象关联上Y轴，此步骤必须在oneChart->addSeries之后
        oneLine_Left_CH4->attachAxis(oneAxisX);
        oneLine_Left_CH4->attachAxis(oneAxisY_left);
        oneLine_Right_C2H6->attachAxis(oneAxisX);
        oneLine_Right_C2H6->attachAxis(oneAxisY_right);

        ui->chartMonitor_1->setChart(oneChart);                           // 将图表对象设置到graphicsView上进行显示
        ui->chartMonitor_1->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

 //    QValueAxis *oneAxisX, *powerAxisY; // chartMonitor_2监控
        twoAxisX = new QDateTimeAxis();
        twoAxisY_left = new QValueAxis();
        twoAxisY_right = new QValueAxis();

        twoAxisX->setTitleText("时间");
        twoAxisX->setFormat("hh:mm");
        twoAxisY_left->setTitleText("Signal/uA");
        twoAxisY_right->setTitleText("Signal/uA");


        twoAxisY_left->setMin(0);
        twoAxisY_right->setMin(0);
        twoAxisY_left->setMax(1);
        twoAxisY_right->setMax(1);

        twoAxisX->setTickCount(6);//分为6格
        twoAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

        twoLine_Left_C2H2 = new QSplineSeries();                             // 创建曲线绘制对象
        twoLine_Left_C2H2->setPointsVisible(true);                         // 设置数据点可见
        twoLine_Left_C2H2->setName("C2H2");                            // 图例名称

        twoLine_Right_C2H4 = new QSplineSeries();                             // 创建曲线绘制对象
        twoLine_Right_C2H4->setPointsVisible(true);                         // 设置数据点可见
        twoLine_Right_C2H4->setName("C2H4");

        twoChart = new QChart();                                        // 创建图表对象
        twoChart->addAxis(twoAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
        twoChart->addAxis(twoAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
        twoChart->addAxis(twoAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

        twoChart->addSeries(twoLine_Left_C2H2);                              // 将曲线对象添加到图表上
        twoChart->addSeries(twoLine_Right_C2H4);                              // 将曲线对象添加到图表上
        twoChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
        twoChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

        // 曲线对象关联上X轴，此步骤必须在twoChart->addSeries之后
        // 曲线对象关联上Y轴，此步骤必须在twoChart->addSeries之后
        twoLine_Left_C2H2->attachAxis(twoAxisX);
        twoLine_Left_C2H2->attachAxis(twoAxisY_left);
        twoLine_Right_C2H4->attachAxis(twoAxisX);
        twoLine_Right_C2H4->attachAxis(twoAxisY_right);

        ui->chartMonitor_2->setChart(twoChart);                           // 将图表对象设置到graphicsView上进行显示
        ui->chartMonitor_2->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑


        //    QValueAxis *oneAxisX, *powerAxisY; // chartMonitor_3监控
        threeAxisX = new QDateTimeAxis();
        threeAxisY_left = new QValueAxis();
        threeAxisY_right = new QValueAxis();

        threeAxisX->setTitleText("时间");
        threeAxisX->setFormat("hh:mm");
        threeAxisY_left->setTitleText("Signal/uA");
        threeAxisY_right->setTitleText("Signal/uA");


        threeAxisY_left->setMin(0);
        threeAxisY_right->setMin(0);
        threeAxisY_left->setMax(1);
        threeAxisY_right->setMax(1);

        threeAxisX->setTickCount(6);//分为6格
        threeAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

        threeLine_Left_CO = new QSplineSeries();                             // 创建曲线绘制对象
        threeLine_Left_CO->setPointsVisible(true);                         // 设置数据点可见
        threeLine_Left_CO->setName("CO");                            // 图例名称

        threeLine_Right_CO2 = new QSplineSeries();                             // 创建曲线绘制对象
        threeLine_Right_CO2->setPointsVisible(true);                         // 设置数据点可见
        threeLine_Right_CO2->setName("CO2");

        threeChart = new QChart();                                        // 创建图表对象
        threeChart->addAxis(threeAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
        threeChart->addAxis(threeAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
        threeChart->addAxis(threeAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

        threeChart->addSeries(threeLine_Left_CO);                              // 将曲线对象添加到图表上
        threeChart->addSeries(threeLine_Right_CO2);                              // 将曲线对象添加到图表上
        threeChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
        threeChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

        // 曲线对象关联上X轴，此步骤必须在threeChart->addSeries之后
        // 曲线对象关联上Y轴，此步骤必须在threeChart->addSeries之后
        threeLine_Left_CO->attachAxis(threeAxisX);
        threeLine_Left_CO->attachAxis(threeAxisY_left);
        threeLine_Right_CO2->attachAxis(threeAxisX);
        threeLine_Right_CO2->attachAxis(threeAxisY_right);

        ui->chartMonitor_3->setChart(threeChart);                           // 将图表对象设置到graphicsView上进行显示
        ui->chartMonitor_3->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

//    QValueAxis *oneAxisX, *powerAxisY; // chartMonitor_4监控
        fourAxisX = new QDateTimeAxis();
        fourAxisY_left = new QValueAxis();
        fourAxisY_right = new QValueAxis();

        fourAxisX->setTitleText("时间");
        fourAxisX->setFormat("hh:mm");
        fourAxisY_left->setTitleText("Signal/uA");
        fourAxisY_right->setTitleText("Signal/uA");


        fourAxisY_left->setMin(0);
        fourAxisY_right->setMin(0);
        fourAxisY_left->setMax(1);
        fourAxisY_right->setMax(1);

        fourAxisX->setTickCount(6);//分为6格
        fourAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

        fourLine_Left_H2 = new QSplineSeries();                             // 创建曲线绘制对象
        fourLine_Left_H2->setPointsVisible(true);                         // 设置数据点可见
        fourLine_Left_H2->setName("H2");                            // 图例名称

        fourLine_Right_MultiC = new QSplineSeries();                             // 创建曲线绘制对象
        fourLine_Right_MultiC->setPointsVisible(true);                         // 设置数据点可见
        fourLine_Right_MultiC->setName("MultiC");

        fourChart = new QChart();                                        // 创建图表对象
        fourChart->addAxis(fourAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
        fourChart->addAxis(fourAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
        fourChart->addAxis(fourAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

        fourChart->addSeries(fourLine_Left_H2);                              // 将曲线对象添加到图表上
        fourChart->addSeries(fourLine_Right_MultiC);                              // 将曲线对象添加到图表上
        fourChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
        fourChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

        // 曲线对象关联上X轴，此步骤必须在fourChart->addSeries之后
        // 曲线对象关联上Y轴，此步骤必须在fourChart->addSeries之后
        fourLine_Left_H2->attachAxis(fourAxisX);
        fourLine_Left_H2->attachAxis(fourAxisY_left);
        fourLine_Right_MultiC->attachAxis(fourAxisX);
        fourLine_Right_MultiC->attachAxis(fourAxisY_right);

        ui->chartMonitor_4->setChart(fourChart);                           // 将图表对象设置到graphicsView上进行显示
        ui->chartMonitor_4->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

        //    QValueAxis *oneAxisX, *powerAxisY; // chartMonitor_5监控
        fiveAxisX = new QDateTimeAxis();
        fiveAxisY_left = new QValueAxis();
        fiveAxisY_right = new QValueAxis();

        fiveAxisX->setTitleText("时间");
        fiveAxisX->setFormat("hh:mm");
        fiveAxisY_left->setTitleText("Signal/uA");
        fiveAxisY_right->setTitleText("Signal/uA");


        fiveAxisY_left->setMin(0);
        fiveAxisY_right->setMin(0);
        fiveAxisY_left->setMax(1);
        fiveAxisY_right->setMax(1);

        fiveAxisX->setTickCount(6);//分为6格
        fiveAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

        fiveLine_Left_totalHydro = new QSplineSeries();                             // 创建曲线绘制对象
        fiveLine_Left_totalHydro->setPointsVisible(true);                         // 设置数据点可见
        fiveLine_Left_totalHydro->setName("总烃");                            // 图例名称

        fiveLine_Right_totalC = new QSplineSeries();                             // 创建曲线绘制对象
        fiveLine_Right_totalC->setPointsVisible(true);                         // 设置数据点可见
        fiveLine_Right_totalC->setName("总碳");

        fiveChart = new QChart();                                        // 创建图表对象
        fiveChart->addAxis(fiveAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
        fiveChart->addAxis(fiveAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
        fiveChart->addAxis(fiveAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

        fiveChart->addSeries(fiveLine_Left_totalHydro);                              // 将曲线对象添加到图表上
        fiveChart->addSeries(fiveLine_Right_totalC);                              // 将曲线对象添加到图表上
        fiveChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
        fiveChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

        // 曲线对象关联上X轴，此步骤必须在fiveChart->addSeries之后
        // 曲线对象关联上Y轴，此步骤必须在fiveChart->addSeries之后
        fiveLine_Left_totalHydro->attachAxis(fiveAxisX);
        fiveLine_Left_totalHydro->attachAxis(fiveAxisY_left);
        fiveLine_Right_totalC->attachAxis(fiveAxisX);
        fiveLine_Right_totalC->attachAxis(fiveAxisY_right);

        ui->chartMonitor_5->setChart(fiveChart);                           // 将图表对象设置到graphicsView上进行显示
        ui->chartMonitor_5->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

        //    QValueAxis *oneAxisX, *powerAxisY; // chartMonitor_6监控
        sixAxisX = new QDateTimeAxis();
        sixAxisY_left = new QValueAxis();
        sixAxisY_right = new QValueAxis();

        sixAxisX->setTitleText("时间");
        sixAxisX->setFormat("hh:mm");
        sixAxisY_left->setTitleText("Signal/uA");
        sixAxisY_right->setTitleText("Signal/uA");


        sixAxisY_left->setMin(0);
        sixAxisY_right->setMin(0);
        sixAxisY_left->setMax(1);
        sixAxisY_right->setMax(1);

        sixAxisX->setTickCount(6);//分为6格
        sixAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

        sixLine_Left_N2 = new QSplineSeries();                             // 创建曲线绘制对象
        sixLine_Left_N2->setPointsVisible(true);                         // 设置数据点可见
        sixLine_Left_N2->setName("N2");                            // 图例名称

        sixLine_Right_O2 = new QSplineSeries();                             // 创建曲线绘制对象
        sixLine_Right_O2->setPointsVisible(true);                         // 设置数据点可见
        sixLine_Right_O2->setName("O2");

        sixChart = new QChart();                                        // 创建图表对象
        sixChart->addAxis(sixAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
        sixChart->addAxis(sixAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
        sixChart->addAxis(sixAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

        sixChart->addSeries(sixLine_Left_N2);                              // 将曲线对象添加到图表上
        sixChart->addSeries(sixLine_Right_O2);                              // 将曲线对象添加到图表上
        sixChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
        sixChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

        // 曲线对象关联上X轴，此步骤必须在sixChart->addSeries之后
        // 曲线对象关联上Y轴，此步骤必须在sixChart->addSeries之后
        sixLine_Left_N2->attachAxis(sixAxisX);
        sixLine_Left_N2->attachAxis(sixAxisY_left);
        sixLine_Right_O2->attachAxis(sixAxisX);
        sixLine_Right_O2->attachAxis(sixAxisY_right);

        ui->chartMonitor_6->setChart(sixChart);                           // 将图表对象设置到graphicsView上进行显示
        ui->chartMonitor_6->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

        oneAxisY_left_Max = 1;
        oneAxisY_right_Max = 1;
        twoAxisY_left_Max = 1;
        twoAxisY_right_Max = 1;
        threeAxisY_left_Max = 1;
        threeAxisY_right_Max = 1;
        fourAxisY_left_Max = 1;
        fourAxisY_right_Max = 1;
        fiveAxisY_left_Max = 1;
        fiveAxisY_right_Max = 1;
        sixAxisY_left_Max = 1;
        sixAxisY_right_Max = 1;

}



void HistoryDataDialog::SaveGraph(QString mapData,QString fileName)
{
    QFile map_file;
    map_file.setFileName(fileName);
    if(map_file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        QTextStream txt(&map_file);
        txt << mapData << endl;
        map_file.close();
        return;
    }
    map_file.close();
}


void HistoryDataDialog::on_clearBtn1_clicked()
{
    oneLine_Left_CH4->clear();
    oneLine_Right_C2H6->clear();
    oneChart->axisX()->setMin(QDateTime::currentDateTime());
}

void HistoryDataDialog::on_saveBtn1_clicked()
{
    QPixmap p = ui->chartMonitor_1->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"CH4_C2H6"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"CH4_C2H6"+m_time+".txt";

    CH4_Txt.clear();
    C2H6_Txt.clear();

    for(int i=0;i<oneLine_Left_CH4->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( oneLine_Left_CH4->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_CH4 = QString::number( oneLine_Left_CH4->points().at(i).y());
        QString m_C2H6 = QString::number( oneLine_Right_C2H6->points().at(i).y());
        QString m_data = m_x+"\t" + m_CH4+"\t"+m_C2H6+"\n";
        CH4_Txt.append(m_data);
    }

    SaveGraph(CH4_Txt,txtName);
}

void HistoryDataDialog::on_clearBtn_2_clicked()
{
    twoLine_Left_C2H2->clear();
    twoLine_Right_C2H4->clear();
    twoChart->axisX()->setMin(QDateTime::currentDateTime());
}

void HistoryDataDialog::on_saveBtn_2_clicked()
{
    QPixmap p = ui->chartMonitor_2->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"C2H2_C2H4"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"C2H2_C2H4"+m_time+".txt";

    C2H2_Txt.clear();
//    C2H6_Txt.clear();

    for(int i=0;i<twoLine_Left_C2H2->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( twoLine_Left_C2H2->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_C2H2 = QString::number( twoLine_Left_C2H2->points().at(i).y());
        QString m_C2H4 = QString::number( twoLine_Right_C2H4->points().at(i).y());
        QString m_data = m_x+"\t" + m_C2H2+"\t"+m_C2H4+"\n";
        C2H2_Txt.append(m_data);
    }

    SaveGraph(C2H2_Txt,txtName);
}

void HistoryDataDialog::on_clearBtn_3_clicked()
{
    threeLine_Left_CO->clear();
    threeLine_Right_CO2->clear();
    threeChart->axisX()->setMin(QDateTime::currentDateTime());
}

void HistoryDataDialog::on_saveBtn_3_clicked()
{
    QPixmap p = ui->chartMonitor_3->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"CO_CO2"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"CO_CO2"+m_time+".txt";

    CO_Txt.clear();
//    C2H6_Txt.clear();

    for(int i=0;i<threeLine_Left_CO->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( threeLine_Left_CO->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_CO = QString::number( threeLine_Left_CO->points().at(i).y());
        QString m_CO2 = QString::number( threeLine_Right_CO2->points().at(i).y());
        QString m_data = m_x+"\t" + m_CO+"\t"+m_CO2+"\n";
        CO_Txt.append(m_data);
    }

    SaveGraph(CO_Txt,txtName);
}

void HistoryDataDialog::on_clearBtn_4_clicked()
{
    fourLine_Left_H2->clear();
    fourLine_Right_MultiC->clear();
    fourChart->axisX()->setMin(QDateTime::currentDateTime());
}

void HistoryDataDialog::on_saveBtn_4_clicked()
{
    QPixmap p = ui->chartMonitor_4->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"H2_MultiC"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"H2_MultiC"+m_time+".txt";

    H2_Txt.clear();
//    C2H6_Txt.clear();

    for(int i=0;i<fourLine_Left_H2->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( fourLine_Left_H2->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_H2 = QString::number( fourLine_Left_H2->points().at(i).y());
        QString m_MultiC = QString::number( fourLine_Right_MultiC->points().at(i).y());
        QString m_data = m_x+"\t" + m_H2+"\t"+m_MultiC+"\n";
        H2_Txt.append(m_data);
    }

    SaveGraph(H2_Txt,txtName);
}

void HistoryDataDialog::on_clearBtn_5_clicked()
{
    fiveLine_Left_totalHydro->clear();
    fiveLine_Right_totalC->clear();
    fiveChart->axisX()->setMin(QDateTime::currentDateTime());
}

void HistoryDataDialog::on_saveBtn_5_clicked()
{
    QPixmap p = ui->chartMonitor_5->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"totalHydro_totalC"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"totalHydro_totalC"+m_time+".txt";

    totalHydro_Txt.clear();
//    C2H6_Txt.clear();

    for(int i=0;i<fiveLine_Left_totalHydro->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( fiveLine_Left_totalHydro->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_totalHydro= QString::number( fiveLine_Left_totalHydro->points().at(i).y());
        QString m_totalC = QString::number( fiveLine_Right_totalC->points().at(i).y());
        QString m_data = m_x+"\t" + m_totalHydro+"\t"+m_totalC+"\n";
        totalHydro_Txt.append(m_data);
    }

    SaveGraph(totalHydro_Txt,txtName);
}

void HistoryDataDialog::on_clearBtn_6_clicked()
{
    sixLine_Left_N2->clear();
    sixLine_Right_O2->clear();
    sixChart->axisX()->setMin(QDateTime::currentDateTime());
}

void HistoryDataDialog::on_saveBtn_6_clicked()
{
    QPixmap p = ui->chartMonitor_6->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"N2_O2"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"N2_O2"+m_time+".txt";

    N2_Txt.clear();
//    C2H6_Txt.clear();

    for(int i=0;i<sixLine_Left_N2->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( sixLine_Left_N2->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_N2 = QString::number( sixLine_Left_N2->points().at(i).y());
        QString m_O2 = QString::number( sixLine_Right_O2->points().at(i).y());
        QString m_data = m_x+"\t" + m_N2+"\t"+m_O2+"\n";
        N2_Txt.append(m_data);
    }

    SaveGraph(N2_Txt,txtName);
}



void HistoryDataDialog::on_clearAllButton_4_clicked()
{
    on_clearBtn1_clicked();
    on_clearBtn_2_clicked();
    on_clearBtn_3_clicked();
    on_clearBtn_4_clicked();
    on_clearBtn_5_clicked();
    on_clearBtn_6_clicked();
}

void HistoryDataDialog::on_saveAllButton_4_clicked()
{
    on_saveBtn1_clicked();
    on_saveBtn_2_clicked();
    on_saveBtn_3_clicked();
    on_saveBtn_4_clicked();
    on_saveBtn_5_clicked();
    on_saveBtn_6_clicked();
}

void HistoryDataDialog::updateHistoryData(QMap<QString,float> historyDataMap){
    QDateTime m_time =   QDateTime::currentDateTime();

    if(m_time.isValid()){

        if(historyDataMap.contains("15.00")){
            oneLine_Left_CH4->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("15.00"));
            if(historyDataMap.value("15.00") > oneAxisY_left_Max){
                oneAxisY_left_Max = historyDataMap.value("15.00");
                oneAxisY_left->setMax(oneAxisY_left_Max*1.1);
            }
            ui->CH4Edit_4->setText(QString::number(historyDataMap.value("15.00")));
        }
        if(historyDataMap.contains("30.00")){
            oneLine_Right_C2H6->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("30.00"));
            if(historyDataMap.value("30.00") >oneAxisY_right_Max){
                oneAxisY_right_Max = historyDataMap.value("30.00");
                oneAxisY_right->setMax(oneAxisY_right_Max*1.1);
            }
            ui->C2H6Edit_4->setText(QString::number(historyDataMap.value("30.00")));
        }
        oneChart->axisX()->setMax(QDateTime::currentDateTime());

        if(historyDataMap.contains("26.00")){
             twoLine_Left_C2H2->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("26.00"));
             if(historyDataMap.value("26.00") >twoAxisY_left_Max){
                 twoAxisY_left_Max = historyDataMap.value("26.00");
                 twoAxisY_left->setMax(twoAxisY_left_Max*1.1);
             }
             ui->C2H2Edit_4->setText(QString::number(historyDataMap.value("26.00")));
        }
        if(historyDataMap.contains("27.00")){
             twoLine_Right_C2H4->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("27.00"));
             if(historyDataMap.value("27.00") >twoAxisY_right_Max){
                 twoAxisY_right_Max = historyDataMap.value("27.00");
                 twoAxisY_right->setMax(twoAxisY_right_Max*1.1);
             }
             ui->C2H4Edit_4->setText(QString::number(historyDataMap.value("27.00")));
        }
        twoChart->axisX()->setMax(QDateTime::currentDateTime());

        if(historyDataMap.contains("28.00")){
            float m_N = historyDataMap.value("14.00");
            float m_CO = historyDataMap.value("28.00")-m_N*5.5; // CO的信号强度等于 28处信号强度-N2信号强度（N+离子强度*21.5）
            threeLine_Left_CO->append(m_time.toMSecsSinceEpoch(),m_CO);
            if(m_CO >threeAxisY_left_Max){
                threeAxisY_left_Max = m_CO;
                threeAxisY_left->setMax(threeAxisY_left_Max*1.1);
            }

            ui->COEdit_4->setText(QString::number(m_CO));
        }

        if(historyDataMap.contains("44.00")){
            threeLine_Right_CO2->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("44.00"));

            if(historyDataMap.value("44.00") >threeAxisY_right_Max){
                threeAxisY_right_Max = historyDataMap.value("44.00");
                threeAxisY_right->setMax(threeAxisY_right_Max*1.1);
            }
            ui->CO2Edit_4->setText(QString::number(historyDataMap.value("44.00")));
        }
        threeChart->axisX()->setMax(QDateTime::currentDateTime());

        if(historyDataMap.contains("2.50")){
           fourLine_Left_H2->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("2.50"));
           if(historyDataMap.value("2.50") >fourAxisY_left_Max){
               fourAxisY_left_Max = historyDataMap.value("2.50");
               fourAxisY_left->setMax(fourAxisY_left_Max*1.1);
           }
           ui->H2Edit_4->setText(QString::number(historyDataMap.value("2.50")));
        }

        float MultiC  = 0;
        for(int i = 50;i<200;i++){
            QString m_Key = QString::number(i)+".00";
            if(historyDataMap.contains(m_Key)){
                MultiC += historyDataMap.value(m_Key);
            }
        }
        fourLine_Right_MultiC->append(m_time.toMSecsSinceEpoch(),MultiC);
        if(MultiC >fourAxisY_right_Max){
            fourAxisY_right_Max = MultiC;
            fourAxisY_right->setMax(fourAxisY_right_Max*1.1);
        }
        ui->CnEdit_4->setText(QString::number(MultiC));

        fourChart->axisX()->setMax(QDateTime::currentDateTime());


        float totalHydro  = 0;
        for(int i = 13;i<16;i++){
            QString m_Key = QString::number(i)+".00";
            if(historyDataMap.contains(m_Key)&&!m_Key.startsWith("14.0")){
                totalHydro += historyDataMap.value(m_Key);
            }
        }
        for(int i = 22;i<32;i++){
            QString m_Key = QString::number(i)+".00";
            if(historyDataMap.contains(m_Key)&&!m_Key.startsWith("28.0")){
                totalHydro += historyDataMap.value(m_Key);
            }
        }
        fiveLine_Left_totalHydro->append(m_time.toMSecsSinceEpoch(),totalHydro);

        if(totalHydro >fiveAxisY_left_Max){
            fiveAxisY_left_Max = totalHydro;
            fiveAxisY_left->setMax(fiveAxisY_left_Max*1.1);
        }
        ui->totalCnHnEdit_4->setText(QString::number(totalHydro));

        float m_totalC = 0;
        if(historyDataMap.contains("12.00")){
             m_totalC += historyDataMap.value("12.00");
        }
        if(historyDataMap.contains("28.00")){
            m_totalC += historyDataMap.value("28.00");
        }
        if(historyDataMap.contains("44.00")){
            m_totalC += historyDataMap.value("44.00");
        }
        fiveLine_Right_totalC->append(m_time.toMSecsSinceEpoch(),m_totalC);
        if(m_totalC >fiveAxisY_right_Max){
            fiveAxisY_right_Max = m_totalC;
            fiveAxisY_right->setMax(fiveAxisY_right_Max*1.1);
        }
        ui->totalCnEdit_4->setText(QString::number(m_totalC));

        fiveChart->axisX()->setMax(QDateTime::currentDateTime());

        if(historyDataMap.contains("14.00")){
            float m_N = historyDataMap.value("14.00");
            sixLine_Left_N2->append(m_time.toMSecsSinceEpoch(),m_N*5.5);
            if(m_N*5.5 >sixAxisY_left_Max){
                sixAxisY_left_Max = m_N*5.5;
                sixAxisY_left->setMax(sixAxisY_left_Max*1.1);
            }

            ui->N2Edit_4->setText(QString::number(m_N*5.5));
        }
        if(historyDataMap.contains("32.00")){
           sixLine_Right_O2->append(m_time.toMSecsSinceEpoch(),historyDataMap.value("32.00"));
           if(historyDataMap.value("32.00") >sixAxisY_right_Max){
               sixAxisY_right_Max = historyDataMap.value("32.00");
               sixAxisY_right->setMax(sixAxisY_right_Max*1.1);
           }
           ui->O2Edit_4->setText(QString::number(historyDataMap.value("32.00")));
        }
        sixChart->axisX()->setMax(QDateTime::currentDateTime());

        this->update();
    }

}
