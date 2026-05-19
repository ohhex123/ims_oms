#include "Devicedialog.h"
#include "ui_devicedialog.h"

DeviceDialog::DeviceDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::DeviceDialog)
{
    ui->setupUi(this);
    initCharts();

    ui->TempMonitor->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->humityMonitor->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->pressureMonitor->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->powerMonitor->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->RSpeedMonitor->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    ui->vacuumMonitor->chart()->setTheme(QChart::ChartThemeBlueCerulean);
}

DeviceDialog::~DeviceDialog()
{
    delete ui;
}


void DeviceDialog::initCharts(){
//    QValueAxis *powerAxisX, *powerAxisY; // 电源监控
    powerAxisX = new QDateTimeAxis();
    currentAxisY_left = new QValueAxis();
    voltageAxisY_right = new QValueAxis();

    powerAxisX->setTitleText("时间");
    currentAxisY_left->setTitleText("I/A");
    voltageAxisY_right->setTitleText("U/v");
    powerAxisX->setFormat("hh:mm");

    currentAxisY_left->setMin(0);
    voltageAxisY_right->setMin(0);

    currentAxisY_left->setMax(4);
    voltageAxisY_right->setMax(25);

    powerAxisX->setTickCount(5);//分为6格
    powerAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

    powerLine_currentLeft = new QSplineSeries();                             // 创建曲线绘制对象
    powerLine_currentLeft->setPointsVisible(true);                         // 设置数据点可见
    powerLine_currentLeft->setName("电流");                            // 图例名称

    powerLine_voltageRight = new QSplineSeries();                             // 创建曲线绘制对象
    powerLine_voltageRight->setPointsVisible(true);                         // 设置数据点可见
    powerLine_voltageRight->setName("电压");

    powerChart = new QChart();                                        // 创建图表对象
    powerChart->addAxis(powerAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    powerChart->addAxis(currentAxisY_left, Qt::AlignLeft);                    // 将Y轴添加到图表上
    powerChart->addAxis(voltageAxisY_right, Qt::AlignRight);                    // 将Y轴添加到图表上

    powerChart->addSeries(powerLine_currentLeft);                              // 将曲线对象添加到图表上
    powerChart->addSeries(powerLine_voltageRight);                              // 将曲线对象添加到图表上
    powerChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
    powerChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

// 曲线对象关联上X轴，此步骤必须在powerChart->addSeries之后
// 曲线对象关联上Y轴，此步骤必须在powerChart->addSeries之后
    powerLine_currentLeft->attachAxis(powerAxisX);
    powerLine_currentLeft->attachAxis(currentAxisY_left);
    powerLine_voltageRight->attachAxis(powerAxisX);
    powerLine_voltageRight->attachAxis(voltageAxisY_right);

    ui->powerMonitor->setChart(powerChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->powerMonitor->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

 //    温度
    tempAxisX = new QDateTimeAxis();
    tempAxisY = new QValueAxis();
    tempAxisX->setTitleText("时间");
    tempAxisY->setTitleText("温度（℃）");

    tempAxisX->setTickCount(6);//分为6格
    tempAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

    tempAxisY->setMin(0);
    tempAxisY->setMax(80);

    tempLine = new QSplineSeries();                             // 创建曲线绘制对象
    tempLine->setPointsVisible(true);                         // 设置数据点可见
    tempLine->setName("环境温度");                            // 图例名称

    tempChart = new QChart();                                        // 创建图表对象
    tempChart->addAxis(tempAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    tempChart->addAxis(tempAxisY, Qt:: AlignLeft);                    // 将Y轴添加到图表上
    tempChart->addSeries(tempLine);                              // 将曲线对象添加到图表上
    tempChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
    tempChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

    tempLine->attachAxis(tempAxisX);                             // 曲线对象关联上X轴，此步骤必须在spectryChart->addSeries之后
    tempLine->attachAxis(tempAxisY);                             // 曲线对象关联上Y轴，此步骤必须在spectryChart->addSeries之后

    ui->TempMonitor->setChart(tempChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->TempMonitor->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑
// 湿度
    humityAxisX = new QDateTimeAxis();
    humityAxisY = new QValueAxis();
    humityAxisX->setTitleText("时间");
    humityAxisY->setTitleText("湿度（%）");

    humityAxisX->setTickCount(5);//分为6格
    humityAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

    humityAxisY->setMin(10);
    humityAxisY->setMax(100);

    humityLine = new QSplineSeries();                             // 创建曲线绘制对象
    humityLine->setPointsVisible(true);                         // 设置数据点可见
    humityLine->setName("环境湿度");                            // 图例名称

    humityChart = new QChart();                                        // 创建图表对象
    humityChart->addAxis(humityAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    humityChart->addAxis(humityAxisY, Qt:: AlignLeft);                    // 将Y轴添加到图表上
    humityChart->addSeries(humityLine);                              // 将曲线对象添加到图表上
    humityChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
    humityChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

    humityLine->attachAxis(humityAxisX);                             // 曲线对象关联上X轴，此步骤必须在spectryChart->addSeries之后
    humityLine->attachAxis(humityAxisY);                             // 曲线对象关联上Y轴，此步骤必须在spectryChart->addSeries之后

    ui->humityMonitor->setChart(humityChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->humityMonitor->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑
// 气压
    pressureAxisX = new QDateTimeAxis();
    pressureAxisY = new QValueAxis();
    pressureAxisX->setTitleText("时间");
    pressureAxisY->setTitleText("气压（Pa）");

    pressureAxisX->setTickCount(5);//分为6格
    pressureAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

    pressureAxisY->setMin(90000);
    pressureAxisY->setMax(120000);

    pressureLine = new QSplineSeries();                             // 创建曲线绘制对象
    pressureLine->setPointsVisible(true);                         // 设置数据点可见
    pressureLine->setName("环境气压");                            // 图例名称

    pressureChart = new QChart();                                        // 创建图表对象
    pressureChart->addAxis(pressureAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    pressureChart->addAxis(pressureAxisY, Qt:: AlignLeft);                    // 将Y轴添加到图表上
    pressureChart->addSeries(pressureLine);                              // 将曲线对象添加到图表上
    pressureChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
    pressureChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

    pressureLine->attachAxis(pressureAxisX);                             // 曲线对象关联上X轴，此步骤必须在spectryChart->addSeries之后
    pressureLine->attachAxis(pressureAxisY);                             // 曲线对象关联上Y轴，此步骤必须在spectryChart->addSeries之后

    ui->pressureMonitor->setChart(pressureChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->pressureMonitor->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

//真空度
    vacuumAxisX = new QDateTimeAxis();
    vacuumAxisY = new QValueAxis();
    vacuumAxisX->setTitleText("时间");
    vacuumAxisY->setTitleText("真空度（Pa）");

    vacuumAxisX->setTickCount(5);//分为60格
    vacuumAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

    vacuumAxisY->setMin(-1);
    vacuumAxisY->setMax(100000);

    vacuumLine = new QSplineSeries();                             // 创建曲线绘制对象
    vacuumLine->setPointsVisible(true);                         // 设置数据点可见
    vacuumLine->setName("真空腔体气压");                            // 图例名称

    vacuumChart = new QChart();                                        // 创建图表对象
    vacuumChart->addAxis(vacuumAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    vacuumChart->addAxis(vacuumAxisY, Qt:: AlignLeft);                    // 将Y轴添加到图表上
    vacuumChart->addSeries(vacuumLine);                              // 将曲线对象添加到图表上
    vacuumChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
    vacuumChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

    vacuumLine->attachAxis(vacuumAxisX);                             // 曲线对象关联上X轴，此步骤必须在spectryChart->addSeries之后
    vacuumLine->attachAxis(vacuumAxisY);                             // 曲线对象关联上Y轴，此步骤必须在spectryChart->addSeries之后

    ui->vacuumMonitor->setChart(vacuumChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->vacuumMonitor->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑
// 分子泵转速
    moSpeedAxisX = new QDateTimeAxis();
    moSpeedAxisY = new QValueAxis();
    moSpeedAxisX->setTitleText("时间");
    moSpeedAxisY->setTitleText("转速（rps）");

    moSpeedAxisX->setTickCount(5);//分为6格
    moSpeedAxisX->setFormat("hh:mm");//坐标轴显示方式: 分钟:秒

    moSpeedAxisY->setMin(-1);
    moSpeedAxisY->setMax(11000);

    moSpeedLine = new QSplineSeries();                             // 创建曲线绘制对象
    moSpeedLine->setPointsVisible(true);                         // 设置数据点可见
    moSpeedLine->setName("分子泵转速");                            // 图例名称

    moSpeedChart = new QChart();                                        // 创建图表对象
    moSpeedChart->addAxis(moSpeedAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    moSpeedChart->addAxis(moSpeedAxisY, Qt:: AlignLeft);                    // 将Y轴添加到图表上
    moSpeedChart->addSeries(moSpeedLine);                              // 将曲线对象添加到图表上
    moSpeedChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看
    moSpeedChart->axisX()->setRange(QDateTime::currentDateTime(),QDateTime::currentDateTime().addSecs(3600));

    moSpeedLine->attachAxis(moSpeedAxisX);                             // 曲线对象关联上X轴，此步骤必须在spectryChart->addSeries之后
    moSpeedLine->attachAxis(moSpeedAxisY);                             // 曲线对象关联上Y轴，此步骤必须在spectryChart->addSeries之后

    ui->RSpeedMonitor->setChart(moSpeedChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->RSpeedMonitor->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

}



void DeviceDialog::on_TempclearBtn_clicked()
{
    tempLine->clear();
    tempChart->axisX()->setMin(QDateTime::currentDateTime());
}

void DeviceDialog::on_tempSaveBtn_clicked()
{
    QPixmap p = ui->TempMonitor->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"tempurature"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"tempurature"+m_time+".txt";

    tempTxt.clear();

    for(int i=0;i<tempLine->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( tempLine->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_data = QString::number( tempLine->points().at(i).y());
        QString data = m_x+"\t" + m_data+"\n";
        tempTxt.append(data);
    }

    SaveGraph(tempTxt,txtName);
}


void DeviceDialog::on_humityClearBtn_clicked()
{
    humityLine->clear();
   humityChart->axisX()->setMin(QDateTime::currentDateTime());
}

void DeviceDialog::on_humitySaveBtn_clicked()
{
    QPixmap p = ui->humityMonitor->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"humity"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"humity"+m_time+".txt";

    humityTxt.clear();

    for(int i=0;i<humityLine->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( humityLine->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_data = QString::number( humityLine->points().at(i).y());
        QString data = m_x+"\t" + m_data+"\n";
        humityTxt.append(data);
    }

    SaveGraph(humityTxt,txtName);
}

void DeviceDialog::on_pressureClearBtn_clicked()
{
    pressureLine->clear();
    pressureChart->axisX()->setMin(QDateTime::currentDateTime());
}


void DeviceDialog::on_pressureSaveBtn_clicked()
{
    QPixmap p = ui->pressureMonitor->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"pressure"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"pressure"+m_time+".txt";

    pressureTxt.clear();

    for(int i=0;i<pressureLine->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( pressureLine->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_data = QString::number( pressureLine->points().at(i).y());
        QString data = m_x+"\t" + m_data+"\n";
        pressureTxt.append(data);
    }

    SaveGraph(pressureTxt,txtName);
}

void DeviceDialog::on_IVClearBtn_clicked()
{
    powerLine_currentLeft->clear();
    powerLine_voltageRight->clear();

    powerChart->axisX()->setMin(QDateTime::currentDateTime());
}

void DeviceDialog::on_IVsaveBtn_clicked()
{
    QPixmap p = ui->powerMonitor->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"power"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"power"+m_time+".txt";

    powerTxt.clear();

    for(int i=0;i<powerLine_currentLeft->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( powerLine_currentLeft->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_data = QString::number( powerLine_currentLeft->points().at(i).y());
        QString m_data2 = QString::number( powerLine_voltageRight->points().at(i).y());
        QString data = m_x+"\t" + m_data+"\t" + m_data2+"\n";
        powerTxt.append(data);
    }

    SaveGraph(powerTxt,txtName);
}

void DeviceDialog::on_vacuumClearBtn_clicked()
{
    vacuumLine->clear();
    vacuumChart->axisX()->setMin(QDateTime::currentDateTime());
}

void DeviceDialog::on_vacuumSaveBtn_clicked()
{
    QPixmap p = ui->vacuumMonitor->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"vacuum"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"vacuum"+m_time+".txt";

    vacuumTxt.clear();

    for(int i=0;i<vacuumLine->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( vacuumLine->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_data = QString::number( vacuumLine->points().at(i).y());
        QString data = m_x+"\t" + m_data+"\n";
        vacuumTxt.append(data);
    }

    SaveGraph(vacuumTxt,txtName);
}

void DeviceDialog::on_RSpeedclearBtn_clicked()
{
    moSpeedLine->clear();
    moSpeedChart->axisX()->setMin(QDateTime::currentDateTime());
}

void DeviceDialog::on_RSpeedSaveBtn_clicked()
{
    QPixmap p = ui->RSpeedMonitor->grab();
    QImage image = p.toImage();
    QString filePath= "./saveImage/";
    QDir dir;
    if(!dir.exists(filePath))
    {
        dir.mkpath(filePath);
    }
    QString m_time = QDateTime::currentDateTime().toString("yyyy-MM-dd_hh.mm.ss");

    QString pngName = filePath+"RSpeed"+m_time+".png";
    image.save(pngName);

    QString txtName = filePath+"RSpeed"+m_time+".txt";

    moSpeedTxt.clear();

    for(int i=0;i<moSpeedLine->points().size();i++){
        QString m_x =  QDateTime::fromMSecsSinceEpoch( moSpeedLine->points().at(i).x()).toString("yyyy-MM-dd_hh:mm");
        QString m_data = QString::number( moSpeedLine->points().at(i).y());
        QString data = m_x+"\t" + m_data+"\n";
        moSpeedTxt.append(data);
    }

    SaveGraph(moSpeedTxt,txtName);
}


void DeviceDialog::SaveGraph(QString mapData,QString fileName)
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

void DeviceDialog::updateGraph(int index, QString data){
    QDateTime m_time =  QDateTime::currentDateTime();
    QStringList dataList = data.split(":");
    switch(index)
    {
      case 0:
        tempLine->append(m_time.toMSecsSinceEpoch(),data.toFloat());
        tempChart->axisX()->setMax(QDateTime::currentDateTime());
        ui->TempEdit->setText(data);
        this->update();
        break;
      case 1:
        humityLine->append(m_time.toMSecsSinceEpoch(),data.toFloat());
        humityChart->axisX()->setMax(QDateTime::currentDateTime());
        ui->humityEdit->setText(data);
        this->update();
        break;
      case 2:
        pressureLine->append(m_time.toMSecsSinceEpoch(),data.toFloat());
        pressureChart->axisX()->setMax(QDateTime::currentDateTime());
        ui->pressureEdit->setText(data);
        this->update();
        break;
    case 3:
        powerLine_currentLeft->append(m_time.toMSecsSinceEpoch(),dataList.at(1).toFloat()*10);

        powerLine_voltageRight->append(m_time.toMSecsSinceEpoch(),dataList.at(0).left(4).toFloat()*10);
        powerChart->axisX()->setMax(QDateTime::currentDateTime());
        ui->IEdit->setText(QString::number(dataList.at(1).toFloat()*10));
        ui->VEdit->setText(QString::number(dataList.at(0).toFloat()*10));
        this->update();
        break;
    case 4:
        vacuumLine->append(m_time.toMSecsSinceEpoch(),data.toFloat());
        vacuumChart->axisX()->setMax(QDateTime::currentDateTime());
        ui->vacuumEdit->setText(data);
        this->update();
        break;
    case 5:
        moSpeedLine->append(m_time.toMSecsSinceEpoch(),data.toFloat());
        moSpeedChart->axisX()->setMax(QDateTime::currentDateTime());
        ui->RSpeedEdit->setText(data);
        this->update();
        break;
    }
}

void DeviceDialog::setTheme(int index){

//    QChart::ChartTheme theme = (QChart::ChartTheme) index;
//    ui->TempMonitor->chart()->setTheme(index);
//    ui->humityMonitor->chart()->setTheme(index);
//    ui->pressureMonitor->chart()->setTheme(index);
//    ui->powerMonitor->chart()->setTheme(index);
//    ui->RSpeedMonitor->chart()->setTheme(index);
//    ui->vacuumMonitor->chart()->setTheme(index);

//    QPalette pal = window()->palette();
//    if (theme == QChart::ChartThemeLight) {
//        pal.setColor(QPalette::Window, QRgb(0xf0f0f0));
//        pal.setColor(QPalette::WindowText, QRgb(0x404044));
//    } else if (theme == QChart::ChartThemeDark) {
//        pal.setColor(QPalette::Window, QRgb(0x121218));
//        pal.setColor(QPalette::WindowText, QRgb(0xd6d6d6));
//    } else if (theme == QChart::ChartThemeBlueCerulean) {
//        pal.setColor(QPalette::Window, QRgb(0x40434a));
//        pal.setColor(QPalette::WindowText, QRgb(0xd6d6d6));
//    } else if (theme == QChart::ChartThemeBrownSand) {
//        pal.setColor(QPalette::Window, QRgb(0x9e8965));
//        pal.setColor(QPalette::WindowText, QRgb(0x404044));
//    } else if (theme == QChart::ChartThemeBlueNcs) {
//        pal.setColor(QPalette::Window, QRgb(0x018bba));
//        pal.setColor(QPalette::WindowText, QRgb(0x404044));
//    } else if (theme == QChart::ChartThemeHighContrast) {
//        pal.setColor(QPalette::Window, QRgb(0xffab03));
//        pal.setColor(QPalette::WindowText, QRgb(0x181818));
//    } else if (theme == QChart::ChartThemeBlueIcy) {
//        pal.setColor(QPalette::Window, QRgb(0xcee7f0));
//        pal.setColor(QPalette::WindowText, QRgb(0x404044));
//    } else {
//        pal.setColor(QPalette::Window, QRgb(0xf0f0f0));
//        pal.setColor(QPalette::WindowText, QRgb(0x404044));
//    }
//    window()->setPalette(pal);
}



void DeviceDialog::on_vacuumUpdateBtn_clicked()
{
        emit updateVacuum();
}
