/********************************************************************************
** Form generated from reading UI file 'systemsetting.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEMSETTING_H
#define UI_SYSTEMSETTING_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SystemSetting
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QGroupBox *RuningMode;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_10;
    QRadioButton *runDebug;
    QSpacerItem *horizontalSpacer_5;
    QCheckBox *anolog_scan;
    QSpacerItem *horizontalSpacer_14;
    QLabel *label_15;
    QLineEdit *initialMass_Edit;
    QHBoxLayout *horizontalLayout_11;
    QRadioButton *runAuto;
    QSpacerItem *horizontalSpacer_15;
    QCheckBox *histogramScan;
    QSpacerItem *horizontalSpacer_16;
    QLabel *label_17;
    QLineEdit *finalMass_edit;
    QHBoxLayout *horizontalLayout_7;
    QCheckBox *runOnce;
    QSpacerItem *horizontalSpacer_4;
    QCheckBox *runLoop;
    QSpacerItem *horizontalSpacer_9;
    QLabel *label_time;
    QLineEdit *singleTimes;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_time_6;
    QLineEdit *runCycle;
    QSpacerItem *horizontalSpacer_22;
    QLabel *label_time_5;
    QLineEdit *LoopTimes;
    QSpacerItem *horizontalSpacer_23;
    QLabel *label_time_7;
    QLineEdit *stepsPerAum_3;
    QHBoxLayout *horizontalLayout_9;
    QCheckBox *saveMap;
    QSpacerItem *horizontalSpacer_10;
    QPushButton *scanHelp_Btn;
    QGroupBox *serialSettings;
    QVBoxLayout *verticalLayout_11;
    QGroupBox *masterSerial_2;
    QVBoxLayout *verticalLayout_10;
    QHBoxLayout *horizontalLayout_21;
    QLabel *IP;
    QLineEdit *lineEdit_serverIP;
    QHBoxLayout *horizontalLayout_25;
    QLabel *Port;
    QLineEdit *lineEdit_serverPort;
    QGroupBox *masterSerial;
    QHBoxLayout *horizontalLayout_5;
    QRadioButton *masterSerial_Status;
    QComboBox *masterComboBox;
    QGroupBox *massSerial;
    QHBoxLayout *horizontalLayout_4;
    QRadioButton *massSerial_Status;
    QComboBox *massComboBox;
    QGroupBox *electricSerial;
    QHBoxLayout *horizontalLayout_6;
    QRadioButton *electricSerial_Status;
    QComboBox *electircComboBox;
    QHBoxLayout *horizontalLayout_2;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout;
    QSpacerItem *horizontalSpacer_18;
    QFrame *line_19;
    QFrame *line_17;
    QVBoxLayout *verticalLayout_12;
    QLabel *label_34;
    QLabel *label_35;
    QLabel *label_36;
    QLabel *label_37;
    QLabel *label_38;
    QVBoxLayout *verticalLayout_8;
    QLabel *degasTime_3;
    QLabel *label_30;
    QLabel *label_31;
    QLabel *label_32;
    QLabel *label_33;
    QVBoxLayout *verticalLayout_9;
    QLineEdit *degasTime_Edit_3;
    QLineEdit *ElecEnery_edit_3;
    QLineEdit *emissionCurrent_edit_3;
    QComboBox *comboBox_3;
    QLineEdit *le_s_eic_set_3;
    QSpacerItem *horizontalSpacer_17;
    QVBoxLayout *verticalLayout_13;
    QPushButton *pb_s_eic_set_9;
    QSpacerItem *verticalSpacer;
    QPushButton *detials_3;
    QGroupBox *groupBox_3;
    QGridLayout *gridLayout_2;
    QFrame *line_21;
    QPushButton *calibrateAll_Btn_3;
    QPushButton *calibrateElectrometer_Btn_3;
    QFrame *line_22;
    QLabel *label_40;
    QLineEdit *EMHV_edit_3;
    QLabel *label_41;
    QLabel *label_39;
    QLineEdit *noiseFloor_edit_3;
    QLabel *label_42;
    QFrame *line_20;
    QHBoxLayout *horizontalLayout_14;
    QPushButton *detectionDetials_Btn_3;
    QSpacerItem *horizontalSpacer_19;
    QPushButton *pb_s_eic_set_11;
    QHBoxLayout *horizontalLayout;
    QHBoxLayout *horizontalLayout_19;
    QLabel *label_11;
    QLineEdit *optionCommand;
    QSpacerItem *horizontalSpacer_20;
    QPushButton *commandOption;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *SystemSetting)
    {
        if (SystemSetting->objectName().isEmpty())
            SystemSetting->setObjectName(QStringLiteral("SystemSetting"));
        SystemSetting->resize(884, 555);
        verticalLayout = new QVBoxLayout(SystemSetting);
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QStringLiteral("horizontalLayout_3"));
        RuningMode = new QGroupBox(SystemSetting);
        RuningMode->setObjectName(QStringLiteral("RuningMode"));
        QFont font;
        font.setPointSize(12);
        font.setBold(false);
        font.setWeight(50);
        RuningMode->setFont(font);
        verticalLayout_3 = new QVBoxLayout(RuningMode);
        verticalLayout_3->setObjectName(QStringLiteral("verticalLayout_3"));
        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QStringLiteral("horizontalLayout_10"));
        runDebug = new QRadioButton(RuningMode);
        runDebug->setObjectName(QStringLiteral("runDebug"));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(false);
        font1.setWeight(50);
        runDebug->setFont(font1);

        horizontalLayout_10->addWidget(runDebug);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_5);

        anolog_scan = new QCheckBox(RuningMode);
        anolog_scan->setObjectName(QStringLiteral("anolog_scan"));
        anolog_scan->setFont(font1);

        horizontalLayout_10->addWidget(anolog_scan);

        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_10->addItem(horizontalSpacer_14);

        label_15 = new QLabel(RuningMode);
        label_15->setObjectName(QStringLiteral("label_15"));
        label_15->setFont(font1);

        horizontalLayout_10->addWidget(label_15);

        initialMass_Edit = new QLineEdit(RuningMode);
        initialMass_Edit->setObjectName(QStringLiteral("initialMass_Edit"));
        initialMass_Edit->setFont(font1);

        horizontalLayout_10->addWidget(initialMass_Edit);


        verticalLayout_3->addLayout(horizontalLayout_10);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QStringLiteral("horizontalLayout_11"));
        runAuto = new QRadioButton(RuningMode);
        runAuto->setObjectName(QStringLiteral("runAuto"));
        runAuto->setFont(font1);

        horizontalLayout_11->addWidget(runAuto);

        horizontalSpacer_15 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_11->addItem(horizontalSpacer_15);

        histogramScan = new QCheckBox(RuningMode);
        histogramScan->setObjectName(QStringLiteral("histogramScan"));
        histogramScan->setFont(font1);

        horizontalLayout_11->addWidget(histogramScan);

        horizontalSpacer_16 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_11->addItem(horizontalSpacer_16);

        label_17 = new QLabel(RuningMode);
        label_17->setObjectName(QStringLiteral("label_17"));
        label_17->setFont(font1);

        horizontalLayout_11->addWidget(label_17);

        finalMass_edit = new QLineEdit(RuningMode);
        finalMass_edit->setObjectName(QStringLiteral("finalMass_edit"));
        finalMass_edit->setFont(font1);

        horizontalLayout_11->addWidget(finalMass_edit);


        verticalLayout_3->addLayout(horizontalLayout_11);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QStringLiteral("horizontalLayout_7"));
        runOnce = new QCheckBox(RuningMode);
        runOnce->setObjectName(QStringLiteral("runOnce"));
        runOnce->setFont(font1);

        horizontalLayout_7->addWidget(runOnce);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_4);

        runLoop = new QCheckBox(RuningMode);
        runLoop->setObjectName(QStringLiteral("runLoop"));
        runLoop->setFont(font1);

        horizontalLayout_7->addWidget(runLoop);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_9);

        label_time = new QLabel(RuningMode);
        label_time->setObjectName(QStringLiteral("label_time"));
        label_time->setFont(font1);

        horizontalLayout_7->addWidget(label_time);

        singleTimes = new QLineEdit(RuningMode);
        singleTimes->setObjectName(QStringLiteral("singleTimes"));
        singleTimes->setFont(font1);

        horizontalLayout_7->addWidget(singleTimes);


        verticalLayout_3->addLayout(horizontalLayout_7);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QStringLiteral("horizontalLayout_8"));
        label_time_6 = new QLabel(RuningMode);
        label_time_6->setObjectName(QStringLiteral("label_time_6"));
        label_time_6->setFont(font1);

        horizontalLayout_8->addWidget(label_time_6);

        runCycle = new QLineEdit(RuningMode);
        runCycle->setObjectName(QStringLiteral("runCycle"));
        runCycle->setFont(font1);

        horizontalLayout_8->addWidget(runCycle);

        horizontalSpacer_22 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_22);

        label_time_5 = new QLabel(RuningMode);
        label_time_5->setObjectName(QStringLiteral("label_time_5"));
        label_time_5->setFont(font1);

        horizontalLayout_8->addWidget(label_time_5);

        LoopTimes = new QLineEdit(RuningMode);
        LoopTimes->setObjectName(QStringLiteral("LoopTimes"));
        LoopTimes->setFont(font1);

        horizontalLayout_8->addWidget(LoopTimes);

        horizontalSpacer_23 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_23);

        label_time_7 = new QLabel(RuningMode);
        label_time_7->setObjectName(QStringLiteral("label_time_7"));
        label_time_7->setFont(font1);

        horizontalLayout_8->addWidget(label_time_7);

        stepsPerAum_3 = new QLineEdit(RuningMode);
        stepsPerAum_3->setObjectName(QStringLiteral("stepsPerAum_3"));

        horizontalLayout_8->addWidget(stepsPerAum_3);

        horizontalLayout_8->setStretch(0, 1);
        horizontalLayout_8->setStretch(1, 1);
        horizontalLayout_8->setStretch(2, 1);
        horizontalLayout_8->setStretch(3, 1);
        horizontalLayout_8->setStretch(4, 1);
        horizontalLayout_8->setStretch(5, 1);
        horizontalLayout_8->setStretch(6, 1);
        horizontalLayout_8->setStretch(7, 1);

        verticalLayout_3->addLayout(horizontalLayout_8);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QStringLiteral("horizontalLayout_9"));
        saveMap = new QCheckBox(RuningMode);
        saveMap->setObjectName(QStringLiteral("saveMap"));
        saveMap->setFont(font1);
        saveMap->setChecked(true);

        horizontalLayout_9->addWidget(saveMap);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_10);

        scanHelp_Btn = new QPushButton(RuningMode);
        scanHelp_Btn->setObjectName(QStringLiteral("scanHelp_Btn"));
        scanHelp_Btn->setFont(font1);

        horizontalLayout_9->addWidget(scanHelp_Btn);


        verticalLayout_3->addLayout(horizontalLayout_9);


        horizontalLayout_3->addWidget(RuningMode);

        serialSettings = new QGroupBox(SystemSetting);
        serialSettings->setObjectName(QStringLiteral("serialSettings"));
        serialSettings->setFont(font);
        verticalLayout_11 = new QVBoxLayout(serialSettings);
        verticalLayout_11->setObjectName(QStringLiteral("verticalLayout_11"));
        masterSerial_2 = new QGroupBox(serialSettings);
        masterSerial_2->setObjectName(QStringLiteral("masterSerial_2"));
        masterSerial_2->setEnabled(true);
        masterSerial_2->setFont(font1);
        verticalLayout_10 = new QVBoxLayout(masterSerial_2);
        verticalLayout_10->setObjectName(QStringLiteral("verticalLayout_10"));
        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName(QStringLiteral("horizontalLayout_21"));
        IP = new QLabel(masterSerial_2);
        IP->setObjectName(QStringLiteral("IP"));
        IP->setFont(font1);

        horizontalLayout_21->addWidget(IP);

        lineEdit_serverIP = new QLineEdit(masterSerial_2);
        lineEdit_serverIP->setObjectName(QStringLiteral("lineEdit_serverIP"));
        lineEdit_serverIP->setEnabled(true);

        horizontalLayout_21->addWidget(lineEdit_serverIP);


        verticalLayout_10->addLayout(horizontalLayout_21);

        horizontalLayout_25 = new QHBoxLayout();
        horizontalLayout_25->setObjectName(QStringLiteral("horizontalLayout_25"));
        Port = new QLabel(masterSerial_2);
        Port->setObjectName(QStringLiteral("Port"));
        Port->setFont(font1);

        horizontalLayout_25->addWidget(Port);

        lineEdit_serverPort = new QLineEdit(masterSerial_2);
        lineEdit_serverPort->setObjectName(QStringLiteral("lineEdit_serverPort"));

        horizontalLayout_25->addWidget(lineEdit_serverPort);


        verticalLayout_10->addLayout(horizontalLayout_25);


        verticalLayout_11->addWidget(masterSerial_2);

        masterSerial = new QGroupBox(serialSettings);
        masterSerial->setObjectName(QStringLiteral("masterSerial"));
        masterSerial->setEnabled(false);
        masterSerial->setFont(font1);
        horizontalLayout_5 = new QHBoxLayout(masterSerial);
        horizontalLayout_5->setObjectName(QStringLiteral("horizontalLayout_5"));
        masterSerial_Status = new QRadioButton(masterSerial);
        masterSerial_Status->setObjectName(QStringLiteral("masterSerial_Status"));
        masterSerial_Status->setEnabled(false);
        masterSerial_Status->setFont(font1);
        masterSerial_Status->setCheckable(false);

        horizontalLayout_5->addWidget(masterSerial_Status);

        masterComboBox = new QComboBox(masterSerial);
        masterComboBox->setObjectName(QStringLiteral("masterComboBox"));
        masterComboBox->setEnabled(false);
        masterComboBox->setFont(font1);

        horizontalLayout_5->addWidget(masterComboBox);


        verticalLayout_11->addWidget(masterSerial);

        massSerial = new QGroupBox(serialSettings);
        massSerial->setObjectName(QStringLiteral("massSerial"));
        massSerial->setFont(font1);
        horizontalLayout_4 = new QHBoxLayout(massSerial);
        horizontalLayout_4->setObjectName(QStringLiteral("horizontalLayout_4"));
        massSerial_Status = new QRadioButton(massSerial);
        massSerial_Status->setObjectName(QStringLiteral("massSerial_Status"));
        massSerial_Status->setEnabled(false);
        massSerial_Status->setFont(font1);
        massSerial_Status->setCheckable(true);

        horizontalLayout_4->addWidget(massSerial_Status);

        massComboBox = new QComboBox(massSerial);
        massComboBox->setObjectName(QStringLiteral("massComboBox"));
        massComboBox->setFont(font1);

        horizontalLayout_4->addWidget(massComboBox);


        verticalLayout_11->addWidget(massSerial);

        electricSerial = new QGroupBox(serialSettings);
        electricSerial->setObjectName(QStringLiteral("electricSerial"));
        electricSerial->setFont(font1);
        horizontalLayout_6 = new QHBoxLayout(electricSerial);
        horizontalLayout_6->setObjectName(QStringLiteral("horizontalLayout_6"));
        electricSerial_Status = new QRadioButton(electricSerial);
        electricSerial_Status->setObjectName(QStringLiteral("electricSerial_Status"));
        electricSerial_Status->setEnabled(false);
        electricSerial_Status->setFont(font1);
        electricSerial_Status->setCheckable(true);

        horizontalLayout_6->addWidget(electricSerial_Status);

        electircComboBox = new QComboBox(electricSerial);
        electircComboBox->setObjectName(QStringLiteral("electircComboBox"));
        electircComboBox->setFont(font1);

        horizontalLayout_6->addWidget(electircComboBox);


        verticalLayout_11->addWidget(electricSerial);


        horizontalLayout_3->addWidget(serialSettings);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QStringLiteral("horizontalLayout_2"));
        groupBox_2 = new QGroupBox(SystemSetting);
        groupBox_2->setObjectName(QStringLiteral("groupBox_2"));
        gridLayout = new QGridLayout(groupBox_2);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        horizontalSpacer_18 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer_18, 1, 3, 1, 1);

        line_19 = new QFrame(groupBox_2);
        line_19->setObjectName(QStringLiteral("line_19"));
        line_19->setFrameShape(QFrame::HLine);
        line_19->setFrameShadow(QFrame::Sunken);

        gridLayout->addWidget(line_19, 0, 0, 1, 1);

        line_17 = new QFrame(groupBox_2);
        line_17->setObjectName(QStringLiteral("line_17"));
        line_17->setFrameShape(QFrame::HLine);
        line_17->setFrameShadow(QFrame::Sunken);

        gridLayout->addWidget(line_17, 2, 0, 2, 1);

        verticalLayout_12 = new QVBoxLayout();
        verticalLayout_12->setObjectName(QStringLiteral("verticalLayout_12"));
        label_34 = new QLabel(groupBox_2);
        label_34->setObjectName(QStringLiteral("label_34"));

        verticalLayout_12->addWidget(label_34);

        label_35 = new QLabel(groupBox_2);
        label_35->setObjectName(QStringLiteral("label_35"));

        verticalLayout_12->addWidget(label_35);

        label_36 = new QLabel(groupBox_2);
        label_36->setObjectName(QStringLiteral("label_36"));

        verticalLayout_12->addWidget(label_36);

        label_37 = new QLabel(groupBox_2);
        label_37->setObjectName(QStringLiteral("label_37"));
        QFont font2;
        font2.setPointSize(9);
        label_37->setFont(font2);

        verticalLayout_12->addWidget(label_37);

        label_38 = new QLabel(groupBox_2);
        label_38->setObjectName(QStringLiteral("label_38"));

        verticalLayout_12->addWidget(label_38);


        gridLayout->addLayout(verticalLayout_12, 1, 2, 2, 1);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName(QStringLiteral("verticalLayout_8"));
        degasTime_3 = new QLabel(groupBox_2);
        degasTime_3->setObjectName(QStringLiteral("degasTime_3"));

        verticalLayout_8->addWidget(degasTime_3);

        label_30 = new QLabel(groupBox_2);
        label_30->setObjectName(QStringLiteral("label_30"));

        verticalLayout_8->addWidget(label_30);

        label_31 = new QLabel(groupBox_2);
        label_31->setObjectName(QStringLiteral("label_31"));

        verticalLayout_8->addWidget(label_31);

        label_32 = new QLabel(groupBox_2);
        label_32->setObjectName(QStringLiteral("label_32"));

        verticalLayout_8->addWidget(label_32);

        label_33 = new QLabel(groupBox_2);
        label_33->setObjectName(QStringLiteral("label_33"));

        verticalLayout_8->addWidget(label_33);

        verticalLayout_8->setStretch(0, 4);
        verticalLayout_8->setStretch(1, 1);
        verticalLayout_8->setStretch(2, 2);
        verticalLayout_8->setStretch(3, 1);
        verticalLayout_8->setStretch(4, 2);

        gridLayout->addLayout(verticalLayout_8, 1, 1, 2, 1);

        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName(QStringLiteral("verticalLayout_9"));
        degasTime_Edit_3 = new QLineEdit(groupBox_2);
        degasTime_Edit_3->setObjectName(QStringLiteral("degasTime_Edit_3"));
        degasTime_Edit_3->setEnabled(true);

        verticalLayout_9->addWidget(degasTime_Edit_3);

        ElecEnery_edit_3 = new QLineEdit(groupBox_2);
        ElecEnery_edit_3->setObjectName(QStringLiteral("ElecEnery_edit_3"));

        verticalLayout_9->addWidget(ElecEnery_edit_3);

        emissionCurrent_edit_3 = new QLineEdit(groupBox_2);
        emissionCurrent_edit_3->setObjectName(QStringLiteral("emissionCurrent_edit_3"));

        verticalLayout_9->addWidget(emissionCurrent_edit_3);

        comboBox_3 = new QComboBox(groupBox_2);
        comboBox_3->setObjectName(QStringLiteral("comboBox_3"));

        verticalLayout_9->addWidget(comboBox_3);

        le_s_eic_set_3 = new QLineEdit(groupBox_2);
        le_s_eic_set_3->setObjectName(QStringLiteral("le_s_eic_set_3"));

        verticalLayout_9->addWidget(le_s_eic_set_3);


        gridLayout->addLayout(verticalLayout_9, 1, 4, 2, 1);

        horizontalSpacer_17 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer_17, 1, 5, 1, 1);

        verticalLayout_13 = new QVBoxLayout();
        verticalLayout_13->setObjectName(QStringLiteral("verticalLayout_13"));
        pb_s_eic_set_9 = new QPushButton(groupBox_2);
        pb_s_eic_set_9->setObjectName(QStringLiteral("pb_s_eic_set_9"));

        verticalLayout_13->addWidget(pb_s_eic_set_9);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_13->addItem(verticalSpacer);

        detials_3 = new QPushButton(groupBox_2);
        detials_3->setObjectName(QStringLiteral("detials_3"));

        verticalLayout_13->addWidget(detials_3);


        gridLayout->addLayout(verticalLayout_13, 1, 6, 1, 1);

        line_17->raise();
        line_19->raise();

        horizontalLayout_2->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(SystemSetting);
        groupBox_3->setObjectName(QStringLiteral("groupBox_3"));
        gridLayout_2 = new QGridLayout(groupBox_3);
        gridLayout_2->setObjectName(QStringLiteral("gridLayout_2"));
        line_21 = new QFrame(groupBox_3);
        line_21->setObjectName(QStringLiteral("line_21"));
        line_21->setFrameShape(QFrame::HLine);
        line_21->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line_21, 0, 0, 1, 3);

        calibrateAll_Btn_3 = new QPushButton(groupBox_3);
        calibrateAll_Btn_3->setObjectName(QStringLiteral("calibrateAll_Btn_3"));

        gridLayout_2->addWidget(calibrateAll_Btn_3, 1, 0, 1, 1);

        calibrateElectrometer_Btn_3 = new QPushButton(groupBox_3);
        calibrateElectrometer_Btn_3->setObjectName(QStringLiteral("calibrateElectrometer_Btn_3"));

        gridLayout_2->addWidget(calibrateElectrometer_Btn_3, 1, 2, 1, 1);

        line_22 = new QFrame(groupBox_3);
        line_22->setObjectName(QStringLiteral("line_22"));
        line_22->setFrameShape(QFrame::HLine);
        line_22->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line_22, 2, 0, 1, 3);

        label_40 = new QLabel(groupBox_3);
        label_40->setObjectName(QStringLiteral("label_40"));

        gridLayout_2->addWidget(label_40, 3, 0, 1, 1);

        EMHV_edit_3 = new QLineEdit(groupBox_3);
        EMHV_edit_3->setObjectName(QStringLiteral("EMHV_edit_3"));

        gridLayout_2->addWidget(EMHV_edit_3, 3, 1, 1, 1);

        label_41 = new QLabel(groupBox_3);
        label_41->setObjectName(QStringLiteral("label_41"));

        gridLayout_2->addWidget(label_41, 3, 2, 1, 1);

        label_39 = new QLabel(groupBox_3);
        label_39->setObjectName(QStringLiteral("label_39"));

        gridLayout_2->addWidget(label_39, 4, 0, 1, 1);

        noiseFloor_edit_3 = new QLineEdit(groupBox_3);
        noiseFloor_edit_3->setObjectName(QStringLiteral("noiseFloor_edit_3"));

        gridLayout_2->addWidget(noiseFloor_edit_3, 4, 1, 1, 1);

        label_42 = new QLabel(groupBox_3);
        label_42->setObjectName(QStringLiteral("label_42"));
        label_42->setFont(font2);

        gridLayout_2->addWidget(label_42, 4, 2, 1, 1);

        line_20 = new QFrame(groupBox_3);
        line_20->setObjectName(QStringLiteral("line_20"));
        line_20->setFrameShape(QFrame::HLine);
        line_20->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line_20, 5, 0, 1, 3);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName(QStringLiteral("horizontalLayout_14"));
        detectionDetials_Btn_3 = new QPushButton(groupBox_3);
        detectionDetials_Btn_3->setObjectName(QStringLiteral("detectionDetials_Btn_3"));

        horizontalLayout_14->addWidget(detectionDetials_Btn_3);

        horizontalSpacer_19 = new QSpacerItem(98, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_14->addItem(horizontalSpacer_19);

        pb_s_eic_set_11 = new QPushButton(groupBox_3);
        pb_s_eic_set_11->setObjectName(QStringLiteral("pb_s_eic_set_11"));

        horizontalLayout_14->addWidget(pb_s_eic_set_11);


        gridLayout_2->addLayout(horizontalLayout_14, 6, 0, 1, 3);


        horizontalLayout_2->addWidget(groupBox_3);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setObjectName(QStringLiteral("horizontalLayout_19"));
        label_11 = new QLabel(SystemSetting);
        label_11->setObjectName(QStringLiteral("label_11"));
        label_11->setFont(font1);

        horizontalLayout_19->addWidget(label_11);

        optionCommand = new QLineEdit(SystemSetting);
        optionCommand->setObjectName(QStringLiteral("optionCommand"));
        optionCommand->setFont(font1);

        horizontalLayout_19->addWidget(optionCommand);

        horizontalSpacer_20 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_20);

        commandOption = new QPushButton(SystemSetting);
        commandOption->setObjectName(QStringLiteral("commandOption"));
        commandOption->setFont(font1);

        horizontalLayout_19->addWidget(commandOption);


        horizontalLayout->addLayout(horizontalLayout_19);

        buttonBox = new QDialogButtonBox(SystemSetting);
        buttonBox->setObjectName(QStringLiteral("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        horizontalLayout->addWidget(buttonBox);


        verticalLayout->addLayout(horizontalLayout);

        serialSettings->raise();
        groupBox_2->raise();
        groupBox_3->raise();
        buttonBox->raise();
        RuningMode->raise();

        retranslateUi(SystemSetting);
        QObject::connect(buttonBox, SIGNAL(accepted()), SystemSetting, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), SystemSetting, SLOT(reject()));

        QMetaObject::connectSlotsByName(SystemSetting);
    } // setupUi

    void retranslateUi(QDialog *SystemSetting)
    {
        SystemSetting->setWindowTitle(QApplication::translate("SystemSetting", "Dialog", Q_NULLPTR));
        RuningMode->setTitle(QApplication::translate("SystemSetting", "\350\277\220\350\241\214\346\250\241\345\274\217", Q_NULLPTR));
        runDebug->setText(QApplication::translate("SystemSetting", "\345\272\224\347\255\224\346\250\241\345\274\217", Q_NULLPTR));
        anolog_scan->setText(QApplication::translate("SystemSetting", "\346\250\241\346\213\237\346\211\253\346\217\217", Q_NULLPTR));
        label_15->setText(QApplication::translate("SystemSetting", "\350\264\250\351\207\217\346\234\200\345\260\217\345\200\274", Q_NULLPTR));
        initialMass_Edit->setText(QApplication::translate("SystemSetting", "10", Q_NULLPTR));
        runAuto->setText(QApplication::translate("SystemSetting", "\350\207\252\345\212\250\346\250\241\345\274\217 ", Q_NULLPTR));
        histogramScan->setText(QApplication::translate("SystemSetting", "\347\233\264\346\226\271\346\211\253\346\217\217", Q_NULLPTR));
        label_17->setText(QApplication::translate("SystemSetting", "\350\264\250\351\207\217\346\234\200\345\244\247\345\200\274", Q_NULLPTR));
        finalMass_edit->setText(QApplication::translate("SystemSetting", "100", Q_NULLPTR));
        runOnce->setText(QApplication::translate("SystemSetting", "\345\215\225\346\254\241\350\277\220\350\241\214", Q_NULLPTR));
        runLoop->setText(QApplication::translate("SystemSetting", "\345\276\252\347\216\257\346\243\200\346\265\213", Q_NULLPTR));
        label_time->setText(QApplication::translate("SystemSetting", "\345\215\225\346\254\241\350\260\261\345\233\276\346\225\260", Q_NULLPTR));
        singleTimes->setText(QApplication::translate("SystemSetting", "1", Q_NULLPTR));
        label_time_6->setText(QApplication::translate("SystemSetting", "\345\221\250\346\234\237\351\227\264\351\232\224\346\227\266\351\225\277\357\274\210s\357\274\211", Q_NULLPTR));
        runCycle->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        label_time_5->setText(QApplication::translate("SystemSetting", "\346\200\273\345\276\252\347\216\257\346\254\241\346\225\260", Q_NULLPTR));
        LoopTimes->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        label_time_7->setText(QApplication::translate("SystemSetting", "\346\211\253\346\217\217\351\227\264\351\232\224\357\274\210/Da\357\274\211", Q_NULLPTR));
        stepsPerAum_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        saveMap->setText(QApplication::translate("SystemSetting", "\344\277\235\345\255\230\350\260\261\345\233\276", Q_NULLPTR));
        scanHelp_Btn->setText(QApplication::translate("SystemSetting", "\345\270\256\345\212\251", Q_NULLPTR));
        serialSettings->setTitle(QApplication::translate("SystemSetting", "\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        masterSerial_2->setTitle(QApplication::translate("SystemSetting", "\346\234\215\345\212\241\345\231\250\350\256\276\347\275\256", Q_NULLPTR));
        IP->setText(QApplication::translate("SystemSetting", " IP ", Q_NULLPTR));
        Port->setText(QApplication::translate("SystemSetting", "Port", Q_NULLPTR));
        masterSerial->setTitle(QApplication::translate("SystemSetting", "\344\270\273\344\273\216\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        masterSerial_Status->setText(QApplication::translate("SystemSetting", "\344\270\273\344\273\216\344\270\262\345\217\243", Q_NULLPTR));
        massSerial->setTitle(QApplication::translate("SystemSetting", "\350\264\250\350\260\261\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        massSerial_Status->setText(QApplication::translate("SystemSetting", "\350\264\250\350\260\261\344\270\262\345\217\243", Q_NULLPTR));
        electricSerial->setTitle(QApplication::translate("SystemSetting", "\347\224\265\346\260\224\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        electricSerial_Status->setText(QApplication::translate("SystemSetting", "\347\224\265\346\260\224\344\270\262\345\217\243", Q_NULLPTR));
        groupBox_2->setTitle(QApplication::translate("SystemSetting", "\347\224\265\347\246\273\346\272\220\350\256\276\347\275\256", Q_NULLPTR));
        label_34->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\2320-20", Q_NULLPTR));
        label_35->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\23225-105", Q_NULLPTR));
        label_36->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\2320.0-3.5", Q_NULLPTR));
        label_37->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\2320 or 1", Q_NULLPTR));
        label_38->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\2320-150", Q_NULLPTR));
        degasTime_3->setText(QApplication::translate("SystemSetting", "DegasTime(min)", Q_NULLPTR));
        label_30->setText(QApplication::translate("SystemSetting", "ElectronEnergy (eV)", Q_NULLPTR));
        label_31->setText(QApplication::translate("SystemSetting", "EmissionCurrent(mA)", Q_NULLPTR));
        label_32->setText(QApplication::translate("SystemSetting", "IonEnergy", Q_NULLPTR));
        label_33->setText(QApplication::translate("SystemSetting", "FocusEnergy", Q_NULLPTR));
        degasTime_Edit_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        ElecEnery_edit_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        emissionCurrent_edit_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        comboBox_3->clear();
        comboBox_3->insertItems(0, QStringList()
         << QApplication::translate("SystemSetting", "0", Q_NULLPTR)
         << QApplication::translate("SystemSetting", "1", Q_NULLPTR)
        );
        le_s_eic_set_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        pb_s_eic_set_9->setText(QApplication::translate("SystemSetting", "\351\207\215\347\275\256", Q_NULLPTR));
        detials_3->setText(QApplication::translate("SystemSetting", "\350\257\264\346\230\216", Q_NULLPTR));
        groupBox_3->setTitle(QApplication::translate("SystemSetting", "\346\243\200\346\265\213\345\231\250\350\256\276\347\275\256", Q_NULLPTR));
        calibrateAll_Btn_3->setText(QApplication::translate("SystemSetting", "\346\240\241\345\207\206\346\211\200\346\234\211", Q_NULLPTR));
        calibrateElectrometer_Btn_3->setText(QApplication::translate("SystemSetting", "\346\240\241\345\207\206\351\235\231\347\224\265\350\256\241", Q_NULLPTR));
        label_40->setText(QApplication::translate("SystemSetting", "EMHV\345\201\217\345\216\213\350\256\276\347\275\256", Q_NULLPTR));
        EMHV_edit_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        label_41->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\23210-2490", Q_NULLPTR));
        label_39->setText(QApplication::translate("SystemSetting", "Noise-floor", Q_NULLPTR));
        noiseFloor_edit_3->setText(QApplication::translate("SystemSetting", "0", Q_NULLPTR));
        label_42->setText(QApplication::translate("SystemSetting", "\350\214\203\345\233\264\357\274\2320-7", Q_NULLPTR));
        detectionDetials_Btn_3->setText(QApplication::translate("SystemSetting", "\350\257\264\346\230\216", Q_NULLPTR));
        pb_s_eic_set_11->setText(QApplication::translate("SystemSetting", "\351\207\215\347\275\256", Q_NULLPTR));
        label_11->setText(QApplication::translate("SystemSetting", "\350\277\220\350\241\214\346\214\207\344\273\244", Q_NULLPTR));
        commandOption->setText(QApplication::translate("SystemSetting", "\347\241\256\345\256\232", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class SystemSetting: public Ui_SystemSetting {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEMSETTING_H
