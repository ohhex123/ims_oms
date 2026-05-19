#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDesktopWidget>
#include <QThread>
#include <QMessageBox>
#include <atomic>
#include <QMutex>

MainWindow* MainWindow::m_mainwindow = NULL;

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    m_mainwindow = this;
    systemSetting_Dlg=NULL;
    deviceState_Dlg=NULL;
    historyData_Dlg=NULL;
    runContral_Dlg=NULL;
    runLogs_Dlg=NULL;

    CheckFlag = false;
    workingFlag = true;
    serialConnectFlag = false;

    tryCounter = 0;
    detectNumber = -1;
    saveSpectrumFlag = false;
    spectryMaxY = 1;

    m_massSerial = new MassSerialPort; // 与质谱串口交互

    m_electricSerial = new ElectricSerialPort; //与电气串口交互

    scanThread = new ScanMapThread (this);
//    deviceThread = new DeviceMonitorThread ();

//    bool flag = connect(scanThread,SIGNAL(updateHistoryData(QMap<QString,float>)),this,SLOT(updateSpectrometryIntime(QMap<QString,float>)),Qt::QueuedConnection);

    //实现窗口固定最大化
        QDesktopWidget* desk=QApplication::desktop();   //获取桌面控件
        QRect rect=desk->screenGeometry();  //获取可用桌面大小
        AppWidth=rect.width();              //取得屏幕桌面宽
        AppHeight=rect.height();            //取得屏幕桌面高
        resize(AppWidth,AppHeight);
        // 设置窗口为无边框
        this->setWindowFlags(Qt::FramelessWindowHint);
//        setFixedSize(AppWidth,AppHeight-50);   //设置固定窗口大小
        this->setWindowTitle("ims_OMS");        //窗口名称
        this->setContextMenuPolicy(Qt::NoContextMenu);  //设置右健菜单,五个枚举：Qt::NoContextMenu（小部件没有上下文菜单，上下文菜单的处理被推迟到小部件的父级）

        //设置背景颜色
        QPalette palette(this->palette());  //QPalette是Qt中的调色板类,它提供的setColor()函数可改变控件的颜色
        palette.setColor(QPalette::Background,QColor(175,175,175));
        this->setPalette(palette);

        ui->themeBox->addItem("Blue Cerulean", QChart::ChartThemeBlueCerulean);
        ui->themeBox ->addItem("Light", QChart::ChartThemeLight);
        ui->themeBox->addItem("Dark", QChart::ChartThemeDark);
        ui->themeBox->addItem("Brown Sand", QChart::ChartThemeBrownSand);
        ui->themeBox->addItem("Blue NCS", QChart::ChartThemeBlueNcs);
        ui->themeBox->addItem("High Contrast", QChart::ChartThemeHighContrast);
        ui->themeBox->addItem("Blue Icy", QChart::ChartThemeBlueIcy);
        ui->themeBox->addItem("Qt", QChart::ChartThemeQt);


        connect(ui->themeBox, SIGNAL(currentIndexChanged(int)), this, SLOT(setTheme()));
//        connect(this, SIGNAL(setdeviceDastaTheme(int)),deviceState_Dlg , SLOT(setTheme(int)));
//        connect(this, SIGNAL(setHistoryDataTheme(int)),historyData_Dlg , SLOT(setTheme(int)));

        connect(m_massSerial,SIGNAL(updateSpectrometryGraph(QString)),this,SLOT(updateSpectrometryGraph(QString)));
        connect(m_massSerial,SIGNAL(clearSpectrometry()),this,SLOT(clearSpectrometry()));
        connect(m_massSerial,SIGNAL(addLog(QString)),this,SLOT(updateLogs(QString)));
        ui->mainToolBar->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);
        ui->mainToolBar->setVisible(true);
        ui->mainaction->setIcon(QIcon("Images/MainWindow.png"));
        CreateNewForms();
        initCharts();

        taskTimer = new QTimer(this);
        taskTimer->setSingleShot(false);
        QObject::connect(taskTimer, SIGNAL(timeout()), this, SLOT(timedTask()));
//        ShowForms(0);
//        mainTask();
        // test
}

void MainWindow::getAvailableCom(){
//    QList<QSerialPortInfo> serialList;
//    serialList = QSerialPortInfo::availablePorts();

//    foreach (QSerialPortInfo tempSerial,serialList){

//        QString serialLocation = tempSerial.systemLocation();
//        qDebug()<< "System Location: "<<serialLocation.mid(serialLocation.indexOf("COM"));

//        ui->masterComboBox->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
//        ui->massComboBox->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
//        ui->electircComboBox->addItem(serialLocation.mid(serialLocation.indexOf("COM")));
//    }
}


void MainWindow::mainTask(){
//        bool serialConnectFlag = openSerialPorts();// 连接串口
        if(!serialConnectFlag){

            taskTimer->start(60000);

            if(runMode == 1){ // 自动运行
                runLogs_Dlg->updateLogs("自动模式运行");
                autoFullScan();
            }else{
                runLogs_Dlg->updateLogs("手动模式运行");
            }
        }else{
            QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("串口未连接"));
        }

}

bool MainWindow::openSerialPorts(){
    bool successFlag = false;

    bool massSuccessFlag = true;
    bool electricSuccessFlag = false;
//    massSuccessFlag = m_massSerial->Open(MASS_BAUD_RATE,Mass_COM);
//    if(!massSuccessFlag){
//        QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("Mass serial port connection failed"));
//        systemSetting_Dlg->SetComStatus(true,false,false);
//    }

    electricSuccessFlag = m_electricSerial->Open(ELECTRIC_BAUD_RATE, Electric_COM);
    if(!electricSuccessFlag){
        QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("Electrical serial port connection failed"));

        systemSetting_Dlg->SetComStatus(true,true,false);
    }else{
        systemSetting_Dlg->SetComStatus(true,true,true);
        runLogs_Dlg->updateLogs("串口连接成功");
    }
    successFlag =  massSuccessFlag && electricSuccessFlag;

    if(successFlag){
        taskTimer->start(60000);
    }

    return successFlag;
}




void MainWindow::setTheme(){

    QChart::ChartTheme theme = (QChart::ChartTheme) ui->themeBox->itemData(ui->themeBox->currentIndex()).toInt();
    if (ui->spectrometryView->chart()->theme() != theme){
           ui->spectrometryView->chart()->setTheme(theme);

    }

    emit setHistoryDataTheme(theme);
    emit setdeviceDastaTheme(theme);


    QPalette pal = window()->palette();
    if (theme == QChart::ChartThemeLight) {
        pal.setColor(QPalette::Window, QRgb(0xf0f0f0));
        pal.setColor(QPalette::WindowText, QRgb(0x404044));
    } else if (theme == QChart::ChartThemeDark) {
        pal.setColor(QPalette::Window, QRgb(0x121218));
        pal.setColor(QPalette::WindowText, QRgb(0xd6d6d6));
    } else if (theme == QChart::ChartThemeBlueCerulean) {
        pal.setColor(QPalette::Window, QRgb(0x40434a));
        pal.setColor(QPalette::WindowText, QRgb(0xd6d6d6));
    } else if (theme == QChart::ChartThemeBrownSand) {
        pal.setColor(QPalette::Window, QRgb(0x9e8965));
        pal.setColor(QPalette::WindowText, QRgb(0x404044));
    } else if (theme == QChart::ChartThemeBlueNcs) {
        pal.setColor(QPalette::Window, QRgb(0x018bba));
        pal.setColor(QPalette::WindowText, QRgb(0x404044));
    } else if (theme == QChart::ChartThemeHighContrast) {
        pal.setColor(QPalette::Window, QRgb(0xffab03));
        pal.setColor(QPalette::WindowText, QRgb(0x181818));
    } else if (theme == QChart::ChartThemeBlueIcy) {
        pal.setColor(QPalette::Window, QRgb(0xcee7f0));
        pal.setColor(QPalette::WindowText, QRgb(0x404044));
    } else {
        pal.setColor(QPalette::Window, QRgb(0xf0f0f0));
        pal.setColor(QPalette::WindowText, QRgb(0x404044));
    }
    window()->setPalette(pal);
}


void MainWindow:: init(){

}

static uint oldFormIdx=0;//记录当前界面下标

void MainWindow::CreateNewForms()
{
    systemSetting_Dlg= new systemSettingdialog(this);
    deviceState_Dlg= new DeviceDialog(this);
    historyData_Dlg= new HistoryDataDialog(this);
    runContral_Dlg = new RuningContralDialog(this);
    runLogs_Dlg = new RunLog_Dialog(this);

    bool flag = connect(this,SIGNAL(updateGasesHistory(QMap<QString,float>)),historyData_Dlg,SLOT(updateHistoryData(QMap<QString,float>)));

    connect(deviceState_Dlg,SIGNAL(updateVacuum()),this,SLOT(updateVacuum()));

    connect(systemSetting_Dlg,SIGNAL(connectSerial()),this,SLOT(openSerialPorts()));
    connect(systemSetting_Dlg,SIGNAL(sendCommend(QString)),this,SLOT(sendConmmend(QString)));

    connect(this,SIGNAL(setRuningCtrScanEnabled()),runContral_Dlg,SLOT(setScanBtnEnabled()));

    connect(runContral_Dlg,SIGNAL(startDection()),this,SLOT(ScanSpectrometry()));

    systemSetting_Dlg->hide();
    deviceState_Dlg->hide();
    historyData_Dlg->hide();
    runContral_Dlg->hide();
    runLogs_Dlg->hide();

    workStatus=SLEEPING;

}

void MainWindow::updateVacuum(){
    QString m_data2 = m_electricSerial->getVacuumGauge();
    QStringList mList = m_data2.split(":");
    if(mList.size()==2){
//        QString m_vacuum = mList.at(0);
        QString m_speed = mList.at(1);

        float moSpeed = m_speed.toFloat();
//        deviceState_Dlg->updateGraph(4,m_vacuum);
        deviceState_Dlg->updateGraph(5,QString::number(moSpeed*5000));

        runLogs_Dlg->updateLogs("更新分子泵转速：\r"+QString::number(moSpeed));

        //监控真空腔状态
        QString m_vacuum = mList.at(0);
        float x = m_vacuum.toFloat();
        float y = (6.66667*x)- 9.33;  // p = 10^(5/3U-d)  hPa d=11.33  Pa d=9.33  Torr d = 11.46  U = x*4(分压)旧的规
    //    float y = (4*x-7.75)*4/3+2; // p = 10^(U-7.75)/0.75 +C; C = 0 hPa 2 Pa -0.125Torr
        float tmp_vacuum = qPow(10,y); // pa
        QString vacuumStr = QString::number(tmp_vacuum);
        deviceState_Dlg->updateGraph(4,vacuumStr);
        runLogs_Dlg->updateLogs("更新真空度：\n"+vacuumStr);
    }else{
        runLogs_Dlg->updateLogs("更新真空度失败，请重试。");
    }

}

void MainWindow::sendConmmend(QString commend){
    QString tmpStr;

    if(commend.startsWith("Mass")){// 电气
        runLogs_Dlg->updateLogs("向下位机发送指令："+ commend);
        tmpStr = m_electricSerial->sendData(commend);
    }else{
//        QByteArray commandByte = commandStr.toUtf8();
//        runLogs_Dlg->updateLogs("向RGA发送指令："+ commandStr);
//        if(commandStr.contains("SC") || commandStr.contains("HS")){
//            tmpStr= m_massSerial->getScanMap(commandStr);
//        }else{
//            tmpStr= m_massSerial->sendData(commandStr);
//        }
    }
   runLogs_Dlg->updateLogs("收到响应："+tmpStr);
}

void MainWindow::ShowForms(quint8 mIdx)
{
    if(oldFormIdx!=mIdx)
    {
        switch(mIdx)
        {
          case 0:
//            main_dlg->show();
            break;
          case 1:
            systemSetting_Dlg->show();
            break;
          case 2:
            runContral_Dlg->show();
            break;
        case 3:
            runLogs_Dlg->show();
            break;
        case 4:
            deviceState_Dlg->show();
            break;
        case 5:
            historyData_Dlg->show();
            break;
        }

        switch(oldFormIdx)
        {
        case 0:
          break;
        case 1:
          systemSetting_Dlg->hide();
          break;
        case 2:
          runContral_Dlg->hide();
          break;
      case 3:
          runLogs_Dlg->hide();
          break;
      case 4:
          deviceState_Dlg->hide();
          break;
      case 5:
          historyData_Dlg->hide();
          break;
        }
        oldFormIdx=mIdx;
    }
}

//槽函数
//void MainWindow::on_mainaction_triggered()
//{
//    ShowForms(0);
//}

MainWindow::~MainWindow()
{
    delete systemSetting_Dlg;
    delete deviceState_Dlg;
    delete historyData_Dlg;
    delete runContral_Dlg;
    delete runLogs_Dlg;

    delete ui;
}


void MainWindow::on_mainaction_triggered()
{
    ShowForms(0);
}

void MainWindow::on_systemSetting_action_triggered()
{
    ShowForms(1);
}

void MainWindow::on_runaction_triggered()
{
    ShowForms(2);
}

void MainWindow::on_runingLog_action_triggered()
{
    ShowForms(3);
}

void MainWindow::on_stateData_action_triggered()
{
    ShowForms(4);
}

void MainWindow::on_historyData_action_triggered()
{
    ShowForms(5);
}


void MainWindow::initCharts(){
// 谱图
//    QValueAxis *spectryAxisX, *spectryAxisY;
    spectryAxisX = new QValueAxis();
    spectryAxisY = new QValueAxis();
    spectryAxisX->setTitleText("m/z");
    spectryAxisY->setTitleText("Signal(μPa)");
    spectryAxisX->setMin(0);
    spectryAxisY->setMin(0);
    spectryAxisX->setMax(100);
    spectryAxisY->setMax(10);

    spectryLine = new QSplineSeries();                            // 创建曲线绘制对象
//    spectryLine->setPointsVisible(true);                          // 设置数据点可见
    spectryLine->setName("谱图");                        // 图例名称
    spectryAxisX->setTickCount(11);                               //分为10格

    spectryChart = new QChart();                                        // 创建图表对象
    spectryChart->addAxis(spectryAxisX, Qt::AlignBottom);                      // 将X轴添加到图表上
    spectryChart->addAxis(spectryAxisY, Qt:: AlignLeft);                    // 将Y轴添加到图表上
    spectryChart->addSeries(spectryLine);                              // 将曲线对象添加到图表上
    spectryChart->setAnimationOptions(QChart::SeriesAnimations);        // 动画：能使曲线绘制显示的更平滑，过渡效果更好看

    spectryLine->attachAxis(spectryAxisX);                             // 曲线对象关联上X轴，此步骤必须在spectryChart->addSeries之后
    spectryLine->attachAxis(spectryAxisY);                             // 曲线对象关联上Y轴，此步骤必须在spectryChart->addSeries之后

    ui->spectrometryView->setChart(spectryChart);                           // 将图表对象设置到graphicsView上进行显示
    ui->spectrometryView->setRenderHint(QPainter::Antialiasing);       // 设置渲染：抗锯齿，如果不设置那么曲线就显得不平滑

    ui->spectrometryView->chart()->setTheme(QChart::ChartThemeBlueCerulean);
    spectryChart->show();

}

void MainWindow::updateSpectrometryGraph(QString data){

    QStringList m_MassList = data.split("\n");
    for(int i=0;i<m_MassList.size();i++){
        QStringList m_list = m_MassList.at(i).split(":");
        if(m_list.size() == 2){
            float mass = m_list.at(0).toFloat()+0.1;
            float signal = m_list.at(1).toFloat()*1000000;
            if(signal >spectryMaxY){
                spectryMaxY = signal;
                spectryAxisY->setMax(spectryMaxY);
            }

            spectryLine->append(mass,signal);
            spectryChart->axisX()->setMax(qCeil(mass));
        }

    }
    spectryChart->update();
//    spectryChart->show();

}

void MainWindow::updatePoint(){
    float m_mass = 0;
    float m_signal = 0;
    QMutex mutex;
    mutex.lock();
   if(!spectrometryQue.isEmpty()){
       QString  m_line = spectrometryQue.dequeue();
       QStringList m_list = m_line.split(":");
       QString massStr = m_list.at(0);
       QString signalStr = m_list.at(1);
       m_mass = massStr.toFloat();
       m_signal = signalStr.toFloat()*1000000;

   //    QThread::msleep(60);

       if(m_signal >spectryMaxY){
           spectryMaxY = m_signal;
           spectryAxisY->setMax(spectryMaxY);
       }

       ui->mass->setText(massStr);
       ui->signal->setText(signalStr);

       spectryLine->append(m_mass,m_signal);
   //    spectryChart->axisX()->setMax(qCeil(m_mass));
       spectryChart->update();
   }
    if(m_mass > 99.9){
        spectryLine->clear();
    }
    mutex.unlock();

}
//void MainWindow:: updateSpectrometryIntime(QMap<QString,float> historyDataMap){

////    QTimer *updateTimer = new QTimer(this);
////    updateTimer->start(60);
////    QObject::connect(updateTimer, SIGNAL(timeout()), this, SLOT(updateLine()));
//    spectryLine->clear();

//    QTimer *t_Timer = new QTimer(this);
//    QObject::connect(t_Timer, SIGNAL(timeout()), this, SLOT(updatePoint()));
//    t_Timer->start(60);

//    QMap<QString,float>::iterator itor;
//    for(itor = historyDataMap.begin();itor != historyDataMap.end();++itor){
//        float m_mass = itor.key().toFloat();
//        float m_signal = itor.value()*1000000;
//        mass = m_mass;
//        signal = m_signal;
//        QThread::msleep(60);
//    }
//    emit updateGasesHistory(historyDataMap);
//}

void MainWindow::clearSpectrometry(){
    spectryLine->clear();
}

void MainWindow::updateLogs(QString log){
    runLogs_Dlg->updateLogs(log);
}


//运行控制

void MainWindow::timedTask(){
    //读取温湿度数据
    QString m_data = m_electricSerial->getTmpHumiPress();

    if(QString::compare(m_data,"Error0") == 0){
        QString log = "查询温湿气数据错误：电气串口无响应";
        runLogs_Dlg->updateLogs(log);
    }else if(QString::compare(m_data,"Error1") == 0){
        QString log = "查询温湿气数据错误：电气串口响应数据错误";
        runLogs_Dlg->updateLogs(log);
    }else{
       QStringList datas = m_data.split(":");
       if(datas.size()==3){
           QString tmpT = datas.at(0);
           QString tmpH = datas.at(1);
           QString tmpP = datas.at(2);

    //更新数据
           deviceState_Dlg->updateGraph(0,tmpT);
           deviceState_Dlg->updateGraph(1,tmpH);
           deviceState_Dlg->updateGraph(2,tmpP);

           runLogs_Dlg->updateLogs("更新温湿度气压数据：\n"+m_data);
       }else{
           runLogs_Dlg->updateLogs("温湿度气压数据错误：\n"+m_data);
       }

    }

    QThread::sleep(1);

    // 监控供电电压数据
    QString voltage = m_electricSerial->getSupplyVoltage();
    if(!voltage.contains("Error")){        
        deviceState_Dlg->updateGraph(3,voltage);
        runLogs_Dlg->updateLogs("更新设备功耗数据：\n"+voltage);
    }

    QThread::sleep(1);

    //监控真空泵转速状态
    QString m_data2 = m_electricSerial->getVacuumGauge();
    QStringList mList = m_data2.split(":");
    if(mList.size()==2){
//        QString m_vacuum = mList.at(0);
        QString m_speed = mList.at(1);

        float moSpeed = m_speed.toFloat();
//        deviceState_Dlg->updateGraph(4,m_vacuum);
        deviceState_Dlg->updateGraph(5,QString::number(moSpeed*5000));

        runLogs_Dlg->updateLogs("更新分子泵转速：\r"+QString::number(moSpeed));
    }
    //监控真空腔状态
    float m_vacuum = m_electricSerial->getLegalvacuumPa();
    QString vacuumStr = QString::number(m_vacuum);
    deviceState_Dlg->updateGraph(4,vacuumStr);

    runLogs_Dlg->updateLogs("更新真空度：\n"+vacuumStr);
}

void MainWindow::autoFullScan(){
//    StartUp();
//    getLatestSpectrometry();
    QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("该功能不可用"));

}


void MainWindow::SaveScanMap(QString mapData)
{
    QDateTime time = QDateTime::currentDateTime();
    QString filePath= "./ScanMap/";
    QDir dir;
    if(!dir.exists(filePath))
        dir.mkpath(filePath);

    QString m_file =filePath+ QString("20%1").arg(time.toString("yy-MM-dd"))
            + QString("_%1").arg(time.toString("hh.mm.ss"));
    QFile map_file;
    map_file.setFileName(m_file+".txt");
    if(map_file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        QTextStream txt(&map_file);
        txt << mapData << endl;
        map_file.close();
        return;
    }
    map_file.close();
}


void MainWindow::StartUp() // 开机 完成后将状态修改为 STARTED
{
//    m_massSerial->sendData("SC0"); //Commonly used to interrupt continuous scanning mode.
//    m_massSerial->sendData("FL0");
//    // 关闭CDEM
//    m_massSerial-> sendData("MO?");
//    m_massSerial-> sendData("HV0");


    writeRegedit("CDEM","0");
    writeRegedit("Stop","0");

    setWorkStatus(START_UP);

    if(!mePumpFlag){
        // 打开机械泵
        QString log = "打开机械泵";
        runLogs_Dlg->updateLogs(log);
        bool m_success = m_electricSerial->openMechanicalPump();
        if(!m_success){ // 机械泵打开失败
           m_success = m_electricSerial->openMechanicalPump();
           if(!m_success){
               runLogs_Dlg->updateLogs("Error:打开机械泵失败");
                runContral_Dlg->updateSubsystem(0,false);
           }
        }else{
            runLogs_Dlg->updateLogs("Error:打开机械泵成功");
            runContral_Dlg->updateSubsystem(0,true);
        }
    }

    if(!PinchValve_1){
        // 打开制冷机
        QString log = "打开制冷机";
        runLogs_Dlg->updateLogs(log);
        bool v1_success = m_electricSerial->openPinchValve_1();
        if(v1_success){
            PinchValve_1 = true;
        }else{
            runLogs_Dlg->updateLogs("Error:打开电磁阀1泵失败");
        }

    }

    if(!PinchValve_2){
        // 打开单向阀
        QString log = "打开单向阀";
        runLogs_Dlg->updateLogs(log);

        bool v2_success = m_electricSerial->openPinchValve_2();
        if(v2_success){
            PinchValve_2 = true;
        }else{
            runLogs_Dlg->updateLogs("Error:打开电磁阀2泵失败");
        }
    }

    float tmp_pre = 10000.0;
    int counter = 0;
    while(counter < 3){ // 1000Pa
        float tmp = getLegalvacuumPa();
        if(tmp > 0.0000001){
           tmp_pre = tmp;
           if(tmp_pre < MoPump ){
               counter++;
           }else{
               counter = 0;
           }
        }
       QThread::sleep(10);
    }

    // 气压低于1000pa 开分子泵
    if(!moPumpFlag){
        // 打开分子泵
        QString log = "打开分子泵";
        runLogs_Dlg->updateLogs(log);

        bool m_success = m_electricSerial->openMolecularPump();
        if(m_success){ // 分子泵泵打开成功
            moPumpFlag = true;
             runContral_Dlg->updateSubsystem(1,true);
        }else{
            m_success = m_electricSerial->openMolecularPump();
        }
        if(!m_success){
            runLogs_Dlg->updateLogs("Error:打开分子泵失败");
        }
    }

    float tmp;
    counter = 0;
    while(counter < 3){ //
        tmp = getLegalvacuumPa();
        if(tmp > 0){
           tmp_pre = tmp;
           if(tmp_pre < Faraday_CUP_PRE){
               counter++;
           }else{
               counter = 0;
           }
        }
        QThread::sleep(10);
    }

//    ID? RGA Identification Query.
//    MI1 Set initial scan mass to 1 amu.
//    MF100 Set final scan mass to 100 amu.
//    FL1.0 Turn on the filament to a 1.0 mA emission current.
//    NF* Use default noise floor setting. (sets scan rate and averaging.)
//    AP? Query the number of scan points to be received by the computer.
//    SC1 Trigger a single analog scan.

//    m_massSerial->IDQuery();
//    m_massSerial->initialRGAPara();
//    turnOnFilament();

    emit setRuningCtrScanEnabled();

    setWorkStatus(STARTED);

}

QString MainWindow::massRun()
{
    setWorkStatus(RUNING);
    QString mapData = m_massSerial->massRun(); // RGA扫描
    setWorkStatus(STARTED);
    detectNumber++;
    return mapData;
}

void MainWindow::turnOnCDEM(){
    QString resp = m_massSerial->sendData("MO?");
    if(resp.contains("1")){ // 1<LF><CR>
        runLogs_Dlg->updateLogs("CDEM可用,打开CDEM");

        m_massSerial->m_port->clear();
        m_massSerial->sendData("HV1400");

        m_massSerial->CEMD_Flag=true;

        CDEMFlag = true;
         runContral_Dlg->updateSubsystem(3,true);
    }else{
        runLogs_Dlg->updateLogs("CDEM不可用："+resp);
    }

}

void MainWindow::turnOffCDEM(){
    m_massSerial-> sendData("MO?");
    m_massSerial-> sendData("HV0");
     runContral_Dlg->updateSubsystem(3,false);
}

void MainWindow::turnOnFilament(){

    float m_vacuum = getLegalvacuumPa();
    if(m_vacuum > 0 && m_vacuum<Faraday_CUP_PRE){
        m_massSerial->sendData("FL1");
        FilamentFlag = true;
         runContral_Dlg->updateSubsystem(2,true);
        m_massSerial->sendData("NF*"); //Use default noise floor setting
        m_massSerial->sendData("AP?"); //  Query the number of scan points to be received by the computer
        QThread::sleep(5); // 预热5s
    }else{
            QString log = "当前达不到打开灯丝的条件，不能打开灯丝。真空规读数："+ QString::number(m_vacuum);
           runLogs_Dlg->updateLogs (log);
        }
}

bool MainWindow::turnOffFilament(){
    bool result = false;
    QString response = m_massSerial->sendData("FL0");
    if(response.contains("1")){
        QString log = "关闭灯丝成功";
        runLogs_Dlg->updateLogs (log);
        result = true;
         FilamentFlag = false;
          runContral_Dlg->updateSubsystem(2,false);

    }else if(response.contains("FL7")){
         QString log = "No filament detected.";
        runLogs_Dlg->updateLogs (log);
    }else if(response.contains("FL6")){

        QString log = "Unable to set the requested emission current.";
        runLogs_Dlg->updateLogs (log);
    }else if(response.contains("FL5")){
        QString log = "Vacuum Chamber pressure too high.";
        runLogs_Dlg->updateLogs (log);
    }else{
        FilamentFlag = true;
    }
    return result;
}



//    1. Stop the scan if there is one in progress using the Stop Now command in the Scan
//    menu or click the shortcut button (the STOP sign button).
//    2. Turn off the filament by deselecting the Filament On command in the Head menu or
//    click the shortcut button (the filament figure button).   Use the FL0 command to turn off the filament
//    3. Save the RGA file you have been working on, using the Save or Save As command
//    in the File menu.
//    4. Terminate the RGA program using the Exit command in the File menu.
//    5. Turn off the RGA Head.

void MainWindow::ShutDown()
{
//    ScanFlag = false;
//    runLogs_Dlg->updateLogs("执行关机程序：开始关机");

//    workStatus = SHUTING_DOWN;
//    setWorkStatus(SHUTING_DOWN);

//    m_massSerial->sendData("SC0"); //Commonly used to interrupt continuous scanning mode.
//    m_massSerial->sendData("FL0");

//    // 关闭CDEM
//    m_massSerial-> sendData("MO?");
//    m_massSerial-> sendData("HV0");
//     runContral_Dlg->updateSubsystem(3,false);

//    // 关闭灯丝
//    int result = 0;
//    int counter = 0;

//   while(result == 0 && counter < 3){// 关闭灯丝失败,尝试3次
//        m_massSerial->sendData("FL0");
//        result =turnOffFilament(); // 添加保护
//        if(result == 0){
//            counter++;
//            QThread::sleep(counter*2);
//           runLogs_Dlg->updateLogs("关闭灯丝失败"+QString::number(counter)+"次");
//        }else{
//                 runContral_Dlg->updateSubsystem(2,false);
//        }
//    }
    QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("关机前请务必确认检测程序已经结束运行，灯丝、电子倍增处于关闭状态"));
    closeMoMePump();

}

void MainWindow::closeMoMePump(){

    //关闭制冷机
    bool closeValve1=  m_electricSerial->closePinchValve_1();
    if(closeValve1){
        QString log = "制冷机关闭";
        runLogs_Dlg->updateLogs(log);

    }else{
        QString log = "关闭制冷机失败";
        runLogs_Dlg->updateLogs(log);
    }

    //关闭单向阀
    bool closeValve2=  m_electricSerial->closePinchValve_2();
    if(closeValve2){
        QString log = "单向阀关闭";
        runLogs_Dlg->updateLogs(log);

    }else{
        QString log = "关闭单向阀失败";
        runLogs_Dlg->updateLogs(log);
    }

    //关闭分子泵
    for(int i=0;i<3;i++){// 确保分子泵被关闭
       m_electricSerial->closeMolecularPump();
       QThread::sleep(2*i);
    }
    runContral_Dlg->updateSubsystem(1,false);

     int moSpeed = 10000;
     int counter = 0;

     while(moSpeed >= 200 || counter <= 2){
         QString moPumpSpeed =  m_electricSerial->getMolecularPump();
         if(moPumpSpeed.startsWith("Error")){
             if(moPumpSpeed.contains("Error0")){// 无响应
                 QString log = "获取分子泵转速失败";
                 runLogs_Dlg->updateLogs(log);
             }else{
                 QString log = "获取分子泵转速返回数据格式错误";
                 runLogs_Dlg->updateLogs(log);
             }
         }else{
             moSpeed = moPumpSpeed.toInt()*5*1000;
             QThread::sleep(10);
             timedTask();
         }
         if(moSpeed < 200){
             counter++;
         }else{
             counter = 0;
         }
     }

    //转速小于50 等待2min 关闭机械泵
     QThread::sleep(2*60);

     bool closeMePump =  m_electricSerial->closeMechanicalPump();
     if(closeMePump){
         QString log = "机械泵关闭";
         runContral_Dlg->updateSubsystem(0,false);
         runLogs_Dlg->updateLogs(log);

     }else{
         QString log = "关闭机械泵失败";
         runLogs_Dlg->updateLogs(log);
     }

     setWorkStatus(SLEEPING);
      runLogs_Dlg->updateLogs("执行关机程序：关机完成");

}



#include <qmath.h>
float MainWindow::getLegalvacuumPa(){
    QString m_pressure = m_electricSerial->getVacuumGauge();
    if(m_pressure.isEmpty() || m_pressure.contains("Error")){
        QThread::sleep(2);
        m_pressure = m_electricSerial->getVacuumGauge();
    }
    QStringList m_p = m_pressure.split(":");
    m_pressure = m_p.at(0);

    float x = m_pressure.toFloat();
    float y = (6.66667*x)- 9.33;  // p = 10^(5/3U-d)  hPa d=11.33  Pa d=9.33  Torr d = 11.46  U = x*4(分压)旧的规
//    float y = (4*x-7.75)*4/3+2; // p = 10^(U-7.75)/0.75 +C; C = 0 hPa 2 Pa -0.125Torr
    float tmp_vacuum = qPow(10,y); // pa
    return tmp_vacuum;
}

//IDLE = 0 未开机  START_UP  开机中   STARTED 待机中 RUNING 运行中  SHUTING_DOWN 关机中
void MainWindow::setWorkStatus(int status){
    workStatus=status;   
    runContral_Dlg->updateDeviceStatus(status);
}


void MainWindow::ScanSpectrometry()
{
//    reStartCounter = 0;
//    runCheck();
//    if(reStartCounter >= 5){
//        runLogs_Dlg->updateLogs("分析器串口异常!!!");
////                system("shutdown -r -t 00");
//        QMessageBox::warning(NULL,QString::fromLocal8Bit("WARNING"),QString::fromLocal8Bit("检测程序异常，请检查分析器串口连接"));

//    }
//    if(CheckFlag){
        openExe("C:/IMS-UMS/scanMap.exe");
        runLogs_Dlg->updateLogs("开始进行质量扫描");
        loadSpectrometry();

        QTimer *updateTimer = new QTimer(this);
        updateTimer->start(50000);
        QObject::connect(updateTimer, SIGNAL(timeout()), this, SLOT(loadSpectrometry()));// 每1分钟执行一次谱图扫描


    }

void MainWindow::loadSpectrometry(){
    spectrometryQue.clear();
    spectrometryMap.clear();

    QQueue<QString> m_spectrometryQue;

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
           float m_signal = m_Signal.toFloat()*1000000;

           QString m_line = m_Mass+":"+m_Signal;
           m_spectrometryQue.enqueue(m_line);

           spectrometryMap.insert(m_Mass,m_signal);
       }
       }

        QMutex mutex;
        mutex.lock();
       spectrometryQue=m_spectrometryQue;
       mutex.unlock();

       addPointTimer = new QTimer(this);
       QObject::connect(addPointTimer, SIGNAL(timeout()), this, SLOT(updatePoint()));
       addPointTimer->start(50);

       emit updateGasesHistory(spectrometryMap);
       qDebug()<<"更新谱图";

   }

   file.close();

}

#include <QProcess>

bool MainWindow::runCheck(){
//    QThread::sleep(5);
    openExe("C:/IMS-UMS/scanMap.exe");

    QDir dir("C:/IMS-UMS/scanMaps"); //C:\IMS-UMS\scanMaps
    fileName = dir.entryList(QDir::Files, QDir::Time).first();
    runLogs_Dlg->updateLogs("查看谱图文件夹初始文件"+fileName);

    QTimer *checkTimer = new QTimer(this);
    checkTimer->start(60000);
    checkTimer->setSingleShot(true);
    QObject::connect(checkTimer, SIGNAL(timeout()), this, SLOT(checkFile()));
    return CheckFlag;
 }

void MainWindow::checkFile(){
    QDir dir("C:/IMS-UMS/scanMaps");
    QString fileName1 = dir.entryList(QDir::Files, QDir::Time).first();
    runLogs_Dlg->updateLogs("查看谱图文件夹1分钟后文件"+fileName1);

    int cmp = QString::compare(fileName,fileName1);
    if(cmp != 0){// 不同
        CheckFlag = true;
    }else{
        CheckFlag = false;
    }

    if(!CheckFlag){
        QProcess p;
        QString c = "taskkill /im  scanMap.exe /f";
        p.execute(c);
        p.close();
        reStartCounter++;
        runCheck();
    }else{
        reStartCounter = 0;
    }
}



void MainWindow::openExe(QString path){

    QProcess *mProcess =  new QProcess(this);
    mProcess->startDetached(path);
}

#include <QSettings>
#include <QDir>

void MainWindow::writeRegedit(QString key,QString value){
    QSettings setting("HKEY_CURRENT_USER\\SOFTWARE\\imsUMS", QSettings::NativeFormat);
        setting.setValue(key, value);
}




