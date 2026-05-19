/********************************************************************************
** Form generated from reading UI file 'settingDialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTINGDIALOG_H
#define UI_SETTINGDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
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
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SettingDialog
{
public:
    QVBoxLayout *verticalLayout_7;
    QVBoxLayout *verticalLayout_6;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_8;
    QGroupBox *RuningMode_2;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_13;
    QRadioButton *runDebug_2;
    QSpacerItem *horizontalSpacer_6;
    QRadioButton *runAuto_2;
    QSpacerItem *horizontalSpacer_21;
    QLabel *label_16;
    QLineEdit *initialMass_Edit_2;
    QHBoxLayout *horizontalLayout_15;
    QCheckBox *anolog_scan_2;
    QSpacerItem *horizontalSpacer_24;
    QCheckBox *histogramScan_2;
    QSpacerItem *horizontalSpacer_25;
    QLabel *label_18;
    QLineEdit *finalMass_edit_2;
    QHBoxLayout *horizontalLayout_16;
    QCheckBox *runLoop_2;
    QSpacerItem *horizontalSpacer_7;
    QCheckBox *runOnce_2;
    QSpacerItem *horizontalSpacer_11;
    QLabel *label_time_2;
    QLineEdit *singleTimes_2;
    QHBoxLayout *horizontalLayout_17;
    QLabel *cycleInterval_lab;
    QLineEdit *cycleInterval;
    QSpacerItem *horizontalSpacer_26;
    QLabel *label_time_9;
    QLineEdit *LoopTimes_2;
    QSpacerItem *horizontalSpacer_27;
    QLabel *label_time_10;
    QLineEdit *stepsPerAum;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_67;
    QLineEdit *noiseFloor_edit_5;
    QSpacerItem *horizontalSpacer_5;
    QLabel *label_65;
    QLineEdit *EMHV_edit_5;
    QGroupBox *serialSettings_2;
    QVBoxLayout *verticalLayout_14;
    QGroupBox *masterSerial_4;
    QHBoxLayout *horizontalLayout_20;
    QRadioButton *masterSerial_Status_2;
    QComboBox *masterComboBox_2;
    QGroupBox *massSerial_2;
    QHBoxLayout *horizontalLayout_23;
    QRadioButton *massSerial_Status_2;
    QComboBox *massComboBox_2;
    QGroupBox *electricSerial_2;
    QHBoxLayout *horizontalLayout_24;
    QRadioButton *electricSerial_Status_2;
    QComboBox *electircComboBox_2;
    QHBoxLayout *horizontalLayout_18;
    QCheckBox *saveMap_2;
    QSpacerItem *horizontalSpacer_34;
    QPushButton *scanHelp_Btn_2;
    QSpacerItem *horizontalSpacer_12;
    QPushButton *OK;
    QFrame *line;
    QFrame *line_2;
    QHBoxLayout *horizontalLayout_11;
    QGroupBox *groupBox_6;
    QVBoxLayout *verticalLayout_5;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QLabel *degasTime_5;
    QSpacerItem *horizontalSpacer_4;
    QLabel *label_56;
    QLineEdit *degasTime_Edit_5;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_61;
    QSpacerItem *horizontalSpacer_8;
    QLabel *label_57;
    QLineEdit *ElecEnery_edit_5;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_62;
    QSpacerItem *horizontalSpacer_10;
    QLabel *label_58;
    QLineEdit *emissionCurrent_edit_5;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_63;
    QSpacerItem *horizontalSpacer_14;
    QLabel *label_59;
    QComboBox *comboBox_5;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_64;
    QSpacerItem *horizontalSpacer_16;
    QLabel *label_60;
    QLineEdit *le_s_eic_set_5;
    QGroupBox *groupBox_7;
    QGridLayout *gridLayout_6;
    QVBoxLayout *verticalLayout_2;
    QTextEdit *optionCommand;
    QHBoxLayout *horizontalLayout_10;
    QPushButton *pb_s_eic_set_13;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *Send_Btn;

    void setupUi(QDialog *SettingDialog)
    {
        if (SettingDialog->objectName().isEmpty())
            SettingDialog->setObjectName(QStringLiteral("SettingDialog"));
        SettingDialog->resize(986, 607);
        verticalLayout_7 = new QVBoxLayout(SettingDialog);
        verticalLayout_7->setObjectName(QStringLiteral("verticalLayout_7"));
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName(QStringLiteral("verticalLayout_6"));
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QStringLiteral("verticalLayout_3"));
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName(QStringLiteral("horizontalLayout_8"));
        RuningMode_2 = new QGroupBox(SettingDialog);
        RuningMode_2->setObjectName(QStringLiteral("RuningMode_2"));
        QFont font;
        font.setPointSize(12);
        font.setBold(false);
        font.setWeight(50);
        RuningMode_2->setFont(font);
        verticalLayout_4 = new QVBoxLayout(RuningMode_2);
        verticalLayout_4->setObjectName(QStringLiteral("verticalLayout_4"));
        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName(QStringLiteral("horizontalLayout_13"));
        runDebug_2 = new QRadioButton(RuningMode_2);
        runDebug_2->setObjectName(QStringLiteral("runDebug_2"));
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(false);
        font1.setWeight(50);
        runDebug_2->setFont(font1);
        runDebug_2->setChecked(true);

        horizontalLayout_13->addWidget(runDebug_2);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_6);

        runAuto_2 = new QRadioButton(RuningMode_2);
        runAuto_2->setObjectName(QStringLiteral("runAuto_2"));
        runAuto_2->setEnabled(false);
        runAuto_2->setFont(font1);

        horizontalLayout_13->addWidget(runAuto_2);

        horizontalSpacer_21 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_21);

        label_16 = new QLabel(RuningMode_2);
        label_16->setObjectName(QStringLiteral("label_16"));
        label_16->setFont(font1);

        horizontalLayout_13->addWidget(label_16);

        initialMass_Edit_2 = new QLineEdit(RuningMode_2);
        initialMass_Edit_2->setObjectName(QStringLiteral("initialMass_Edit_2"));
        initialMass_Edit_2->setFont(font1);

        horizontalLayout_13->addWidget(initialMass_Edit_2);


        verticalLayout_4->addLayout(horizontalLayout_13);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName(QStringLiteral("horizontalLayout_15"));
        anolog_scan_2 = new QCheckBox(RuningMode_2);
        anolog_scan_2->setObjectName(QStringLiteral("anolog_scan_2"));
        anolog_scan_2->setFont(font1);
        anolog_scan_2->setChecked(true);

        horizontalLayout_15->addWidget(anolog_scan_2);

        horizontalSpacer_24 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_15->addItem(horizontalSpacer_24);

        histogramScan_2 = new QCheckBox(RuningMode_2);
        histogramScan_2->setObjectName(QStringLiteral("histogramScan_2"));
        histogramScan_2->setFont(font1);

        horizontalLayout_15->addWidget(histogramScan_2);

        horizontalSpacer_25 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_15->addItem(horizontalSpacer_25);

        label_18 = new QLabel(RuningMode_2);
        label_18->setObjectName(QStringLiteral("label_18"));
        label_18->setFont(font1);

        horizontalLayout_15->addWidget(label_18);

        finalMass_edit_2 = new QLineEdit(RuningMode_2);
        finalMass_edit_2->setObjectName(QStringLiteral("finalMass_edit_2"));
        finalMass_edit_2->setFont(font1);

        horizontalLayout_15->addWidget(finalMass_edit_2);


        verticalLayout_4->addLayout(horizontalLayout_15);

        horizontalLayout_16 = new QHBoxLayout();
        horizontalLayout_16->setObjectName(QStringLiteral("horizontalLayout_16"));
        runLoop_2 = new QCheckBox(RuningMode_2);
        runLoop_2->setObjectName(QStringLiteral("runLoop_2"));
        runLoop_2->setFont(font1);
        runLoop_2->setMouseTracking(false);
        runLoop_2->setChecked(true);

        horizontalLayout_16->addWidget(runLoop_2);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_16->addItem(horizontalSpacer_7);

        runOnce_2 = new QCheckBox(RuningMode_2);
        runOnce_2->setObjectName(QStringLiteral("runOnce_2"));
        runOnce_2->setFont(font1);

        horizontalLayout_16->addWidget(runOnce_2);

        horizontalSpacer_11 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_16->addItem(horizontalSpacer_11);

        label_time_2 = new QLabel(RuningMode_2);
        label_time_2->setObjectName(QStringLiteral("label_time_2"));
        label_time_2->setFont(font1);

        horizontalLayout_16->addWidget(label_time_2);

        singleTimes_2 = new QLineEdit(RuningMode_2);
        singleTimes_2->setObjectName(QStringLiteral("singleTimes_2"));
        singleTimes_2->setFont(font1);

        horizontalLayout_16->addWidget(singleTimes_2);


        verticalLayout_4->addLayout(horizontalLayout_16);

        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setObjectName(QStringLiteral("horizontalLayout_17"));
        cycleInterval_lab = new QLabel(RuningMode_2);
        cycleInterval_lab->setObjectName(QStringLiteral("cycleInterval_lab"));
        cycleInterval_lab->setFont(font1);

        horizontalLayout_17->addWidget(cycleInterval_lab);

        cycleInterval = new QLineEdit(RuningMode_2);
        cycleInterval->setObjectName(QStringLiteral("cycleInterval"));
        cycleInterval->setFont(font1);

        horizontalLayout_17->addWidget(cycleInterval);

        horizontalSpacer_26 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_17->addItem(horizontalSpacer_26);

        label_time_9 = new QLabel(RuningMode_2);
        label_time_9->setObjectName(QStringLiteral("label_time_9"));
        label_time_9->setFont(font1);

        horizontalLayout_17->addWidget(label_time_9);

        LoopTimes_2 = new QLineEdit(RuningMode_2);
        LoopTimes_2->setObjectName(QStringLiteral("LoopTimes_2"));
        LoopTimes_2->setFont(font1);

        horizontalLayout_17->addWidget(LoopTimes_2);

        horizontalSpacer_27 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_17->addItem(horizontalSpacer_27);

        label_time_10 = new QLabel(RuningMode_2);
        label_time_10->setObjectName(QStringLiteral("label_time_10"));
        label_time_10->setFont(font1);

        horizontalLayout_17->addWidget(label_time_10);

        stepsPerAum = new QLineEdit(RuningMode_2);
        stepsPerAum->setObjectName(QStringLiteral("stepsPerAum"));

        horizontalLayout_17->addWidget(stepsPerAum);

        horizontalLayout_17->setStretch(0, 1);
        horizontalLayout_17->setStretch(1, 1);
        horizontalLayout_17->setStretch(2, 1);
        horizontalLayout_17->setStretch(3, 1);
        horizontalLayout_17->setStretch(4, 1);
        horizontalLayout_17->setStretch(5, 1);
        horizontalLayout_17->setStretch(6, 1);
        horizontalLayout_17->setStretch(7, 1);

        verticalLayout_4->addLayout(horizontalLayout_17);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName(QStringLiteral("horizontalLayout_9"));
        label_67 = new QLabel(RuningMode_2);
        label_67->setObjectName(QStringLiteral("label_67"));
        QFont font2;
        font2.setPointSize(11);
        label_67->setFont(font2);

        horizontalLayout_9->addWidget(label_67);

        noiseFloor_edit_5 = new QLineEdit(RuningMode_2);
        noiseFloor_edit_5->setObjectName(QStringLiteral("noiseFloor_edit_5"));
        noiseFloor_edit_5->setFont(font2);

        horizontalLayout_9->addWidget(noiseFloor_edit_5);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_9->addItem(horizontalSpacer_5);

        label_65 = new QLabel(RuningMode_2);
        label_65->setObjectName(QStringLiteral("label_65"));
        label_65->setFont(font2);

        horizontalLayout_9->addWidget(label_65);

        EMHV_edit_5 = new QLineEdit(RuningMode_2);
        EMHV_edit_5->setObjectName(QStringLiteral("EMHV_edit_5"));
        EMHV_edit_5->setFont(font2);

        horizontalLayout_9->addWidget(EMHV_edit_5);


        verticalLayout_4->addLayout(horizontalLayout_9);


        horizontalLayout_8->addWidget(RuningMode_2);

        serialSettings_2 = new QGroupBox(SettingDialog);
        serialSettings_2->setObjectName(QStringLiteral("serialSettings_2"));
        serialSettings_2->setFont(font);
        verticalLayout_14 = new QVBoxLayout(serialSettings_2);
        verticalLayout_14->setObjectName(QStringLiteral("verticalLayout_14"));
        masterSerial_4 = new QGroupBox(serialSettings_2);
        masterSerial_4->setObjectName(QStringLiteral("masterSerial_4"));
        masterSerial_4->setEnabled(false);
        masterSerial_4->setFont(font1);
        horizontalLayout_20 = new QHBoxLayout(masterSerial_4);
        horizontalLayout_20->setObjectName(QStringLiteral("horizontalLayout_20"));
        masterSerial_Status_2 = new QRadioButton(masterSerial_4);
        masterSerial_Status_2->setObjectName(QStringLiteral("masterSerial_Status_2"));
        masterSerial_Status_2->setEnabled(false);
        masterSerial_Status_2->setFont(font1);
        masterSerial_Status_2->setCheckable(false);

        horizontalLayout_20->addWidget(masterSerial_Status_2);

        masterComboBox_2 = new QComboBox(masterSerial_4);
        masterComboBox_2->setObjectName(QStringLiteral("masterComboBox_2"));
        masterComboBox_2->setEnabled(false);
        masterComboBox_2->setFont(font1);

        horizontalLayout_20->addWidget(masterComboBox_2);


        verticalLayout_14->addWidget(masterSerial_4);

        massSerial_2 = new QGroupBox(serialSettings_2);
        massSerial_2->setObjectName(QStringLiteral("massSerial_2"));
        massSerial_2->setFont(font1);
        horizontalLayout_23 = new QHBoxLayout(massSerial_2);
        horizontalLayout_23->setObjectName(QStringLiteral("horizontalLayout_23"));
        massSerial_Status_2 = new QRadioButton(massSerial_2);
        massSerial_Status_2->setObjectName(QStringLiteral("massSerial_Status_2"));
        massSerial_Status_2->setEnabled(false);
        massSerial_Status_2->setFont(font1);
        massSerial_Status_2->setCheckable(true);

        horizontalLayout_23->addWidget(massSerial_Status_2);

        massComboBox_2 = new QComboBox(massSerial_2);
        massComboBox_2->setObjectName(QStringLiteral("massComboBox_2"));
        massComboBox_2->setFont(font1);

        horizontalLayout_23->addWidget(massComboBox_2);


        verticalLayout_14->addWidget(massSerial_2);

        electricSerial_2 = new QGroupBox(serialSettings_2);
        electricSerial_2->setObjectName(QStringLiteral("electricSerial_2"));
        electricSerial_2->setFont(font1);
        horizontalLayout_24 = new QHBoxLayout(electricSerial_2);
        horizontalLayout_24->setObjectName(QStringLiteral("horizontalLayout_24"));
        electricSerial_Status_2 = new QRadioButton(electricSerial_2);
        electricSerial_Status_2->setObjectName(QStringLiteral("electricSerial_Status_2"));
        electricSerial_Status_2->setEnabled(true);
        electricSerial_Status_2->setFont(font1);
        electricSerial_Status_2->setCheckable(true);

        horizontalLayout_24->addWidget(electricSerial_Status_2);

        electircComboBox_2 = new QComboBox(electricSerial_2);
        electircComboBox_2->setObjectName(QStringLiteral("electircComboBox_2"));
        electircComboBox_2->setFont(font1);

        horizontalLayout_24->addWidget(electircComboBox_2);


        verticalLayout_14->addWidget(electricSerial_2);


        horizontalLayout_8->addWidget(serialSettings_2);


        verticalLayout_3->addLayout(horizontalLayout_8);

        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setObjectName(QStringLiteral("horizontalLayout_18"));
        saveMap_2 = new QCheckBox(SettingDialog);
        saveMap_2->setObjectName(QStringLiteral("saveMap_2"));
        saveMap_2->setFont(font1);
        saveMap_2->setChecked(true);

        horizontalLayout_18->addWidget(saveMap_2);

        horizontalSpacer_34 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_18->addItem(horizontalSpacer_34);

        scanHelp_Btn_2 = new QPushButton(SettingDialog);
        scanHelp_Btn_2->setObjectName(QStringLiteral("scanHelp_Btn_2"));
        scanHelp_Btn_2->setFont(font1);

        horizontalLayout_18->addWidget(scanHelp_Btn_2);

        horizontalSpacer_12 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_18->addItem(horizontalSpacer_12);

        OK = new QPushButton(SettingDialog);
        OK->setObjectName(QStringLiteral("OK"));

        horizontalLayout_18->addWidget(OK);


        verticalLayout_3->addLayout(horizontalLayout_18);

        line = new QFrame(SettingDialog);
        line->setObjectName(QStringLiteral("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        verticalLayout_3->addWidget(line);


        verticalLayout_6->addLayout(verticalLayout_3);

        line_2 = new QFrame(SettingDialog);
        line_2->setObjectName(QStringLiteral("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        verticalLayout_6->addWidget(line_2);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName(QStringLiteral("horizontalLayout_11"));
        groupBox_6 = new QGroupBox(SettingDialog);
        groupBox_6->setObjectName(QStringLiteral("groupBox_6"));
        QFont font3;
        font3.setPointSize(12);
        groupBox_6->setFont(font3);
        verticalLayout_5 = new QVBoxLayout(groupBox_6);
        verticalLayout_5->setObjectName(QStringLiteral("verticalLayout_5"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QStringLiteral("horizontalLayout_3"));
        degasTime_5 = new QLabel(groupBox_6);
        degasTime_5->setObjectName(QStringLiteral("degasTime_5"));

        horizontalLayout_3->addWidget(degasTime_5);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_4);

        label_56 = new QLabel(groupBox_6);
        label_56->setObjectName(QStringLiteral("label_56"));

        horizontalLayout_3->addWidget(label_56);

        degasTime_Edit_5 = new QLineEdit(groupBox_6);
        degasTime_Edit_5->setObjectName(QStringLiteral("degasTime_Edit_5"));
        degasTime_Edit_5->setEnabled(true);

        horizontalLayout_3->addWidget(degasTime_Edit_5);

        horizontalLayout_3->setStretch(0, 1);
        horizontalLayout_3->setStretch(2, 1);
        horizontalLayout_3->setStretch(3, 1);

        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QStringLiteral("horizontalLayout_4"));
        label_61 = new QLabel(groupBox_6);
        label_61->setObjectName(QStringLiteral("label_61"));

        horizontalLayout_4->addWidget(label_61);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_8);

        label_57 = new QLabel(groupBox_6);
        label_57->setObjectName(QStringLiteral("label_57"));

        horizontalLayout_4->addWidget(label_57);

        ElecEnery_edit_5 = new QLineEdit(groupBox_6);
        ElecEnery_edit_5->setObjectName(QStringLiteral("ElecEnery_edit_5"));

        horizontalLayout_4->addWidget(ElecEnery_edit_5);

        horizontalLayout_4->setStretch(0, 1);
        horizontalLayout_4->setStretch(2, 1);
        horizontalLayout_4->setStretch(3, 1);

        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QStringLiteral("horizontalLayout_5"));
        label_62 = new QLabel(groupBox_6);
        label_62->setObjectName(QStringLiteral("label_62"));

        horizontalLayout_5->addWidget(label_62);

        horizontalSpacer_10 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_10);

        label_58 = new QLabel(groupBox_6);
        label_58->setObjectName(QStringLiteral("label_58"));

        horizontalLayout_5->addWidget(label_58);

        emissionCurrent_edit_5 = new QLineEdit(groupBox_6);
        emissionCurrent_edit_5->setObjectName(QStringLiteral("emissionCurrent_edit_5"));

        horizontalLayout_5->addWidget(emissionCurrent_edit_5);

        horizontalLayout_5->setStretch(0, 1);
        horizontalLayout_5->setStretch(2, 1);
        horizontalLayout_5->setStretch(3, 1);

        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QStringLiteral("horizontalLayout_6"));
        label_63 = new QLabel(groupBox_6);
        label_63->setObjectName(QStringLiteral("label_63"));

        horizontalLayout_6->addWidget(label_63);

        horizontalSpacer_14 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_14);

        label_59 = new QLabel(groupBox_6);
        label_59->setObjectName(QStringLiteral("label_59"));
        label_59->setFont(font3);

        horizontalLayout_6->addWidget(label_59);

        comboBox_5 = new QComboBox(groupBox_6);
        comboBox_5->setObjectName(QStringLiteral("comboBox_5"));

        horizontalLayout_6->addWidget(comboBox_5);

        horizontalLayout_6->setStretch(0, 1);
        horizontalLayout_6->setStretch(2, 1);
        horizontalLayout_6->setStretch(3, 1);

        verticalLayout->addLayout(horizontalLayout_6);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QStringLiteral("horizontalLayout_7"));
        label_64 = new QLabel(groupBox_6);
        label_64->setObjectName(QStringLiteral("label_64"));

        horizontalLayout_7->addWidget(label_64);

        horizontalSpacer_16 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_7->addItem(horizontalSpacer_16);

        label_60 = new QLabel(groupBox_6);
        label_60->setObjectName(QStringLiteral("label_60"));

        horizontalLayout_7->addWidget(label_60);

        le_s_eic_set_5 = new QLineEdit(groupBox_6);
        le_s_eic_set_5->setObjectName(QStringLiteral("le_s_eic_set_5"));

        horizontalLayout_7->addWidget(le_s_eic_set_5);

        horizontalLayout_7->setStretch(0, 1);
        horizontalLayout_7->setStretch(2, 1);
        horizontalLayout_7->setStretch(3, 1);

        verticalLayout->addLayout(horizontalLayout_7);


        verticalLayout_5->addLayout(verticalLayout);


        horizontalLayout_11->addWidget(groupBox_6);

        groupBox_7 = new QGroupBox(SettingDialog);
        groupBox_7->setObjectName(QStringLiteral("groupBox_7"));
        groupBox_7->setFont(font3);
        gridLayout_6 = new QGridLayout(groupBox_7);
        gridLayout_6->setObjectName(QStringLiteral("gridLayout_6"));
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QStringLiteral("verticalLayout_2"));
        optionCommand = new QTextEdit(groupBox_7);
        optionCommand->setObjectName(QStringLiteral("optionCommand"));

        verticalLayout_2->addWidget(optionCommand);


        gridLayout_6->addLayout(verticalLayout_2, 0, 0, 1, 2);


        horizontalLayout_11->addWidget(groupBox_7);


        verticalLayout_6->addLayout(horizontalLayout_11);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QStringLiteral("horizontalLayout_10"));
        pb_s_eic_set_13 = new QPushButton(SettingDialog);
        pb_s_eic_set_13->setObjectName(QStringLiteral("pb_s_eic_set_13"));

        horizontalLayout_10->addWidget(pb_s_eic_set_13);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QStringLiteral("horizontalLayout_2"));
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        Send_Btn = new QPushButton(SettingDialog);
        Send_Btn->setObjectName(QStringLiteral("Send_Btn"));

        horizontalLayout_2->addWidget(Send_Btn);


        horizontalLayout_10->addLayout(horizontalLayout_2);


        verticalLayout_6->addLayout(horizontalLayout_10);


        verticalLayout_7->addLayout(verticalLayout_6);


        retranslateUi(SettingDialog);

        QMetaObject::connectSlotsByName(SettingDialog);
    } // setupUi

    void retranslateUi(QDialog *SettingDialog)
    {
        SettingDialog->setWindowTitle(QApplication::translate("SettingDialog", "\350\256\276\347\275\256", Q_NULLPTR));
        RuningMode_2->setTitle(QApplication::translate("SettingDialog", "\350\277\220\350\241\214\350\256\276\347\275\256", Q_NULLPTR));
        runDebug_2->setText(QApplication::translate("SettingDialog", "\346\211\213\345\212\250\346\250\241\345\274\217", Q_NULLPTR));
        runAuto_2->setText(QApplication::translate("SettingDialog", "\350\207\252\345\212\250\346\250\241\345\274\217 ", Q_NULLPTR));
        label_16->setText(QApplication::translate("SettingDialog", "\350\264\250\351\207\217\346\234\200\345\260\217\345\200\274", Q_NULLPTR));
        initialMass_Edit_2->setText(QApplication::translate("SettingDialog", "1", Q_NULLPTR));
        anolog_scan_2->setText(QApplication::translate("SettingDialog", "\346\250\241\346\213\237\346\211\253\346\217\217", Q_NULLPTR));
        histogramScan_2->setText(QApplication::translate("SettingDialog", "\347\233\264\346\226\271\346\211\253\346\217\217", Q_NULLPTR));
        label_18->setText(QApplication::translate("SettingDialog", "\350\264\250\351\207\217\346\234\200\345\244\247\345\200\274", Q_NULLPTR));
        finalMass_edit_2->setText(QApplication::translate("SettingDialog", "100", Q_NULLPTR));
        runLoop_2->setText(QApplication::translate("SettingDialog", "\345\276\252\347\216\257\346\243\200\346\265\213", Q_NULLPTR));
        runOnce_2->setText(QApplication::translate("SettingDialog", "\345\215\225\346\254\241\350\277\220\350\241\214", Q_NULLPTR));
        label_time_2->setText(QApplication::translate("SettingDialog", "\345\215\225\346\254\241\350\260\261\345\233\276\346\225\260", Q_NULLPTR));
        singleTimes_2->setText(QApplication::translate("SettingDialog", "1", Q_NULLPTR));
        cycleInterval_lab->setText(QApplication::translate("SettingDialog", "\346\211\253\346\217\217\351\227\264\351\232\224\346\227\266\351\225\277\357\274\210s\357\274\211", Q_NULLPTR));
        cycleInterval->setText(QApplication::translate("SettingDialog", "0", Q_NULLPTR));
        label_time_9->setText(QApplication::translate("SettingDialog", "\346\200\273\345\276\252\347\216\257\346\254\241\346\225\260", Q_NULLPTR));
        LoopTimes_2->setText(QApplication::translate("SettingDialog", "-1", Q_NULLPTR));
        label_time_10->setText(QApplication::translate("SettingDialog", "\346\211\253\346\217\217\351\227\264\351\232\224\357\274\210/Da\357\274\211", Q_NULLPTR));
        stepsPerAum->setText(QApplication::translate("SettingDialog", "10", Q_NULLPTR));
        label_67->setText(QApplication::translate("SettingDialog", "Noise-floor\357\274\2100-7\357\274\211", Q_NULLPTR));
        noiseFloor_edit_5->setText(QApplication::translate("SettingDialog", "7", Q_NULLPTR));
        label_65->setText(QApplication::translate("SettingDialog", "EMHV\345\201\217\345\216\213\350\256\276\347\275\256\357\274\21010-2490\357\274\211", Q_NULLPTR));
        EMHV_edit_5->setText(QApplication::translate("SettingDialog", "1400", Q_NULLPTR));
        serialSettings_2->setTitle(QApplication::translate("SettingDialog", "\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        masterSerial_4->setTitle(QApplication::translate("SettingDialog", "\344\270\273\344\273\216\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        masterSerial_Status_2->setText(QApplication::translate("SettingDialog", "\344\270\273\344\273\216\344\270\262\345\217\243", Q_NULLPTR));
        massSerial_2->setTitle(QApplication::translate("SettingDialog", "\350\264\250\350\260\261\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        massSerial_Status_2->setText(QApplication::translate("SettingDialog", "\350\264\250\350\260\261\344\270\262\345\217\243", Q_NULLPTR));
        electricSerial_2->setTitle(QApplication::translate("SettingDialog", "\347\224\265\346\260\224\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        electricSerial_Status_2->setText(QApplication::translate("SettingDialog", "\347\224\265\346\260\224\344\270\262\345\217\243", Q_NULLPTR));
        saveMap_2->setText(QApplication::translate("SettingDialog", "\344\277\235\345\255\230\350\260\261\345\233\276", Q_NULLPTR));
        scanHelp_Btn_2->setText(QApplication::translate("SettingDialog", "\345\270\256\345\212\251", Q_NULLPTR));
        OK->setText(QApplication::translate("SettingDialog", "\345\272\224\347\224\250", Q_NULLPTR));
        groupBox_6->setTitle(QApplication::translate("SettingDialog", "\347\224\265\347\246\273\346\272\220\350\256\276\347\275\256", Q_NULLPTR));
        degasTime_5->setText(QApplication::translate("SettingDialog", "\350\204\261\346\260\224\346\227\266\351\227\264", Q_NULLPTR));
        label_56->setText(QApplication::translate("SettingDialog", "\350\214\203\345\233\264\357\274\2320 - 20", Q_NULLPTR));
        degasTime_Edit_5->setText(QApplication::translate("SettingDialog", "3", Q_NULLPTR));
        label_61->setText(QApplication::translate("SettingDialog", "\347\224\265\345\255\220\350\203\275\351\207\217 (eV)", Q_NULLPTR));
        label_57->setText(QApplication::translate("SettingDialog", "\350\214\203\345\233\264\357\274\23225-105", Q_NULLPTR));
        ElecEnery_edit_5->setText(QApplication::translate("SettingDialog", "70", Q_NULLPTR));
        label_62->setText(QApplication::translate("SettingDialog", "\345\217\221\345\260\204\347\224\265\346\265\201 (mA)", Q_NULLPTR));
        label_58->setText(QApplication::translate("SettingDialog", "\350\214\203\345\233\264\357\274\2320.0-3.5", Q_NULLPTR));
        emissionCurrent_edit_5->setText(QApplication::translate("SettingDialog", "1", Q_NULLPTR));
        label_63->setText(QApplication::translate("SettingDialog", "IonEnergy", Q_NULLPTR));
        label_59->setText(QApplication::translate("SettingDialog", "\350\214\203\345\233\264\357\274\2320 \346\210\226 1 ", Q_NULLPTR));
        comboBox_5->clear();
        comboBox_5->insertItems(0, QStringList()
         << QApplication::translate("SettingDialog", "0", Q_NULLPTR)
         << QApplication::translate("SettingDialog", "1", Q_NULLPTR)
        );
        label_64->setText(QApplication::translate("SettingDialog", "FocusEnergy", Q_NULLPTR));
        label_60->setText(QApplication::translate("SettingDialog", "\350\214\203\345\233\264\357\274\2320 -150", Q_NULLPTR));
        le_s_eic_set_5->setText(QApplication::translate("SettingDialog", "90", Q_NULLPTR));
        groupBox_7->setTitle(QApplication::translate("SettingDialog", "\346\214\207\344\273\244\346\216\247\345\210\266", Q_NULLPTR));
        pb_s_eic_set_13->setText(QApplication::translate("SettingDialog", "\351\207\215\347\275\256", Q_NULLPTR));
        Send_Btn->setText(QApplication::translate("SettingDialog", "\345\217\221\351\200\201", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class SettingDialog: public Ui_SettingDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTINGDIALOG_H
