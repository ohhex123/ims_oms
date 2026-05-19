/********************************************************************************
** Form generated from reading UI file 'devicestate.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVICESTATE_H
#define UI_DEVICESTATE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qchartview.h"

QT_BEGIN_NAMESPACE

class Ui_DeviceState
{
public:
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_24;
    QHBoxLayout *horizontalLayout_19;
    QSpacerItem *horizontalSpacer_30;
    QPushButton *saveAllDeviceStateButton;
    QSpacerItem *horizontalSpacer_31;
    QPushButton *clearAllDeviceStateButton;
    QSpacerItem *horizontalSpacer_32;
    QPushButton *coloseDeviceStateDialogButton;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_15;
    QtCharts::QChartView *TempMonitor;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_19;
    QLineEdit *TempEdit;
    QSpacerItem *horizontalSpacer_33;
    QPushButton *TempclearBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *tempSaveBtn;
    QVBoxLayout *verticalLayout_16;
    QtCharts::QChartView *humityMonitor;
    QHBoxLayout *horizontalLayout_20;
    QLabel *label_21;
    QLineEdit *humityEdit;
    QSpacerItem *horizontalSpacer_34;
    QPushButton *humityClearBtn;
    QSpacerItem *horizontalSpacer_35;
    QPushButton *humitySaveBtn;
    QVBoxLayout *verticalLayout_17;
    QVBoxLayout *verticalLayout_18;
    QtCharts::QChartView *pressureMonitor;
    QHBoxLayout *horizontalLayout_21;
    QLabel *label_23;
    QLineEdit *pressureEdit;
    QSpacerItem *horizontalSpacer_36;
    QPushButton *pressureClearBtn;
    QSpacerItem *horizontalSpacer_37;
    QPushButton *pressureSaveBtn;
    QHBoxLayout *horizontalLayout_7;
    QVBoxLayout *verticalLayout_19;
    QVBoxLayout *verticalLayout_20;
    QtCharts::QChartView *powerMonitor;
    QHBoxLayout *horizontalLayout_22;
    QLabel *label_25;
    QLineEdit *IEdit;
    QSpacerItem *horizontalSpacer_38;
    QLabel *label_26;
    QLineEdit *VEdit;
    QPushButton *IVClearBtn;
    QSpacerItem *horizontalSpacer_39;
    QPushButton *IVsaveBtn;
    QVBoxLayout *verticalLayout_23;
    QtCharts::QChartView *vacuumMonitor;
    QHBoxLayout *horizontalLayout_24;
    QLabel *label_22;
    QLineEdit *vacuumEdit;
    QSpacerItem *horizontalSpacer_42;
    QPushButton *vacuumClearBtn;
    QSpacerItem *horizontalSpacer_43;
    QPushButton *vacuumSaveBtn;
    QVBoxLayout *verticalLayout_21;
    QVBoxLayout *verticalLayout_22;
    QtCharts::QChartView *RSpeedMonitor;
    QHBoxLayout *horizontalLayout_23;
    QLabel *label_24;
    QLineEdit *RSpeedEdit;
    QSpacerItem *horizontalSpacer_40;
    QPushButton *RSpeedclearBtn;
    QSpacerItem *horizontalSpacer_41;
    QPushButton *RSpeedSaveBtn;

    void setupUi(QDialog *DeviceState)
    {
        if (DeviceState->objectName().isEmpty())
            DeviceState->setObjectName(QStringLiteral("DeviceState"));
        DeviceState->resize(1600, 900);
        layoutWidget = new QWidget(DeviceState);
        layoutWidget->setObjectName(QStringLiteral("layoutWidget"));
        layoutWidget->setGeometry(QRect(0, 0, 1601, 891));
        verticalLayout_24 = new QVBoxLayout(layoutWidget);
        verticalLayout_24->setObjectName(QStringLiteral("verticalLayout_24"));
        verticalLayout_24->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setObjectName(QStringLiteral("horizontalLayout_19"));
        horizontalSpacer_30 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_30);

        saveAllDeviceStateButton = new QPushButton(layoutWidget);
        saveAllDeviceStateButton->setObjectName(QStringLiteral("saveAllDeviceStateButton"));

        horizontalLayout_19->addWidget(saveAllDeviceStateButton);

        horizontalSpacer_31 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_31);

        clearAllDeviceStateButton = new QPushButton(layoutWidget);
        clearAllDeviceStateButton->setObjectName(QStringLiteral("clearAllDeviceStateButton"));

        horizontalLayout_19->addWidget(clearAllDeviceStateButton);

        horizontalSpacer_32 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_19->addItem(horizontalSpacer_32);

        coloseDeviceStateDialogButton = new QPushButton(layoutWidget);
        coloseDeviceStateDialogButton->setObjectName(QStringLiteral("coloseDeviceStateDialogButton"));

        horizontalLayout_19->addWidget(coloseDeviceStateDialogButton);


        verticalLayout_24->addLayout(horizontalLayout_19);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QStringLiteral("horizontalLayout_5"));
        verticalLayout_15 = new QVBoxLayout();
        verticalLayout_15->setObjectName(QStringLiteral("verticalLayout_15"));
        TempMonitor = new QtCharts::QChartView(layoutWidget);
        TempMonitor->setObjectName(QStringLiteral("TempMonitor"));

        verticalLayout_15->addWidget(TempMonitor);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QStringLiteral("horizontalLayout_6"));
        label_19 = new QLabel(layoutWidget);
        label_19->setObjectName(QStringLiteral("label_19"));
        QFont font;
        font.setPointSize(11);
        label_19->setFont(font);

        horizontalLayout_6->addWidget(label_19);

        TempEdit = new QLineEdit(layoutWidget);
        TempEdit->setObjectName(QStringLiteral("TempEdit"));

        horizontalLayout_6->addWidget(TempEdit);

        horizontalSpacer_33 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_33);

        TempclearBtn = new QPushButton(layoutWidget);
        TempclearBtn->setObjectName(QStringLiteral("TempclearBtn"));
        TempclearBtn->setFont(font);

        horizontalLayout_6->addWidget(TempclearBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_2);

        tempSaveBtn = new QPushButton(layoutWidget);
        tempSaveBtn->setObjectName(QStringLiteral("tempSaveBtn"));
        tempSaveBtn->setFont(font);

        horizontalLayout_6->addWidget(tempSaveBtn);


        verticalLayout_15->addLayout(horizontalLayout_6);


        horizontalLayout_5->addLayout(verticalLayout_15);

        verticalLayout_16 = new QVBoxLayout();
        verticalLayout_16->setObjectName(QStringLiteral("verticalLayout_16"));
        humityMonitor = new QtCharts::QChartView(layoutWidget);
        humityMonitor->setObjectName(QStringLiteral("humityMonitor"));

        verticalLayout_16->addWidget(humityMonitor);

        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setObjectName(QStringLiteral("horizontalLayout_20"));
        label_21 = new QLabel(layoutWidget);
        label_21->setObjectName(QStringLiteral("label_21"));
        label_21->setFont(font);

        horizontalLayout_20->addWidget(label_21);

        humityEdit = new QLineEdit(layoutWidget);
        humityEdit->setObjectName(QStringLiteral("humityEdit"));

        horizontalLayout_20->addWidget(humityEdit);

        horizontalSpacer_34 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_20->addItem(horizontalSpacer_34);

        humityClearBtn = new QPushButton(layoutWidget);
        humityClearBtn->setObjectName(QStringLiteral("humityClearBtn"));
        humityClearBtn->setFont(font);

        horizontalLayout_20->addWidget(humityClearBtn);

        horizontalSpacer_35 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_20->addItem(horizontalSpacer_35);

        humitySaveBtn = new QPushButton(layoutWidget);
        humitySaveBtn->setObjectName(QStringLiteral("humitySaveBtn"));
        humitySaveBtn->setFont(font);

        horizontalLayout_20->addWidget(humitySaveBtn);


        verticalLayout_16->addLayout(horizontalLayout_20);


        horizontalLayout_5->addLayout(verticalLayout_16);

        verticalLayout_17 = new QVBoxLayout();
        verticalLayout_17->setObjectName(QStringLiteral("verticalLayout_17"));
        verticalLayout_18 = new QVBoxLayout();
        verticalLayout_18->setObjectName(QStringLiteral("verticalLayout_18"));
        pressureMonitor = new QtCharts::QChartView(layoutWidget);
        pressureMonitor->setObjectName(QStringLiteral("pressureMonitor"));

        verticalLayout_18->addWidget(pressureMonitor);


        verticalLayout_17->addLayout(verticalLayout_18);

        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName(QStringLiteral("horizontalLayout_21"));
        label_23 = new QLabel(layoutWidget);
        label_23->setObjectName(QStringLiteral("label_23"));
        label_23->setFont(font);

        horizontalLayout_21->addWidget(label_23);

        pressureEdit = new QLineEdit(layoutWidget);
        pressureEdit->setObjectName(QStringLiteral("pressureEdit"));

        horizontalLayout_21->addWidget(pressureEdit);

        horizontalSpacer_36 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_21->addItem(horizontalSpacer_36);

        pressureClearBtn = new QPushButton(layoutWidget);
        pressureClearBtn->setObjectName(QStringLiteral("pressureClearBtn"));
        pressureClearBtn->setFont(font);

        horizontalLayout_21->addWidget(pressureClearBtn);

        horizontalSpacer_37 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_21->addItem(horizontalSpacer_37);

        pressureSaveBtn = new QPushButton(layoutWidget);
        pressureSaveBtn->setObjectName(QStringLiteral("pressureSaveBtn"));
        pressureSaveBtn->setFont(font);

        horizontalLayout_21->addWidget(pressureSaveBtn);


        verticalLayout_17->addLayout(horizontalLayout_21);


        horizontalLayout_5->addLayout(verticalLayout_17);

        horizontalLayout_5->setStretch(0, 1);
        horizontalLayout_5->setStretch(1, 1);
        horizontalLayout_5->setStretch(2, 1);

        verticalLayout_24->addLayout(horizontalLayout_5);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QStringLiteral("horizontalLayout_7"));
        verticalLayout_19 = new QVBoxLayout();
        verticalLayout_19->setObjectName(QStringLiteral("verticalLayout_19"));
        verticalLayout_20 = new QVBoxLayout();
        verticalLayout_20->setObjectName(QStringLiteral("verticalLayout_20"));
        powerMonitor = new QtCharts::QChartView(layoutWidget);
        powerMonitor->setObjectName(QStringLiteral("powerMonitor"));

        verticalLayout_20->addWidget(powerMonitor);


        verticalLayout_19->addLayout(verticalLayout_20);

        horizontalLayout_22 = new QHBoxLayout();
        horizontalLayout_22->setObjectName(QStringLiteral("horizontalLayout_22"));
        label_25 = new QLabel(layoutWidget);
        label_25->setObjectName(QStringLiteral("label_25"));
        label_25->setFont(font);

        horizontalLayout_22->addWidget(label_25);

        IEdit = new QLineEdit(layoutWidget);
        IEdit->setObjectName(QStringLiteral("IEdit"));

        horizontalLayout_22->addWidget(IEdit);

        horizontalSpacer_38 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_22->addItem(horizontalSpacer_38);

        label_26 = new QLabel(layoutWidget);
        label_26->setObjectName(QStringLiteral("label_26"));
        label_26->setFont(font);

        horizontalLayout_22->addWidget(label_26);

        VEdit = new QLineEdit(layoutWidget);
        VEdit->setObjectName(QStringLiteral("VEdit"));

        horizontalLayout_22->addWidget(VEdit);

        IVClearBtn = new QPushButton(layoutWidget);
        IVClearBtn->setObjectName(QStringLiteral("IVClearBtn"));
        IVClearBtn->setFont(font);

        horizontalLayout_22->addWidget(IVClearBtn);

        horizontalSpacer_39 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_22->addItem(horizontalSpacer_39);

        IVsaveBtn = new QPushButton(layoutWidget);
        IVsaveBtn->setObjectName(QStringLiteral("IVsaveBtn"));
        IVsaveBtn->setFont(font);

        horizontalLayout_22->addWidget(IVsaveBtn);


        verticalLayout_19->addLayout(horizontalLayout_22);


        horizontalLayout_7->addLayout(verticalLayout_19);

        verticalLayout_23 = new QVBoxLayout();
        verticalLayout_23->setObjectName(QStringLiteral("verticalLayout_23"));
        vacuumMonitor = new QtCharts::QChartView(layoutWidget);
        vacuumMonitor->setObjectName(QStringLiteral("vacuumMonitor"));

        verticalLayout_23->addWidget(vacuumMonitor);

        horizontalLayout_24 = new QHBoxLayout();
        horizontalLayout_24->setObjectName(QStringLiteral("horizontalLayout_24"));
        label_22 = new QLabel(layoutWidget);
        label_22->setObjectName(QStringLiteral("label_22"));
        label_22->setFont(font);

        horizontalLayout_24->addWidget(label_22);

        vacuumEdit = new QLineEdit(layoutWidget);
        vacuumEdit->setObjectName(QStringLiteral("vacuumEdit"));

        horizontalLayout_24->addWidget(vacuumEdit);

        horizontalSpacer_42 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_24->addItem(horizontalSpacer_42);

        vacuumClearBtn = new QPushButton(layoutWidget);
        vacuumClearBtn->setObjectName(QStringLiteral("vacuumClearBtn"));
        vacuumClearBtn->setFont(font);

        horizontalLayout_24->addWidget(vacuumClearBtn);

        horizontalSpacer_43 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_24->addItem(horizontalSpacer_43);

        vacuumSaveBtn = new QPushButton(layoutWidget);
        vacuumSaveBtn->setObjectName(QStringLiteral("vacuumSaveBtn"));
        vacuumSaveBtn->setFont(font);

        horizontalLayout_24->addWidget(vacuumSaveBtn);


        verticalLayout_23->addLayout(horizontalLayout_24);


        horizontalLayout_7->addLayout(verticalLayout_23);

        verticalLayout_21 = new QVBoxLayout();
        verticalLayout_21->setObjectName(QStringLiteral("verticalLayout_21"));
        verticalLayout_22 = new QVBoxLayout();
        verticalLayout_22->setObjectName(QStringLiteral("verticalLayout_22"));
        RSpeedMonitor = new QtCharts::QChartView(layoutWidget);
        RSpeedMonitor->setObjectName(QStringLiteral("RSpeedMonitor"));

        verticalLayout_22->addWidget(RSpeedMonitor);


        verticalLayout_21->addLayout(verticalLayout_22);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setObjectName(QStringLiteral("horizontalLayout_23"));
        label_24 = new QLabel(layoutWidget);
        label_24->setObjectName(QStringLiteral("label_24"));
        label_24->setFont(font);

        horizontalLayout_23->addWidget(label_24);

        RSpeedEdit = new QLineEdit(layoutWidget);
        RSpeedEdit->setObjectName(QStringLiteral("RSpeedEdit"));

        horizontalLayout_23->addWidget(RSpeedEdit);

        horizontalSpacer_40 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_23->addItem(horizontalSpacer_40);

        RSpeedclearBtn = new QPushButton(layoutWidget);
        RSpeedclearBtn->setObjectName(QStringLiteral("RSpeedclearBtn"));
        RSpeedclearBtn->setFont(font);

        horizontalLayout_23->addWidget(RSpeedclearBtn);

        horizontalSpacer_41 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_23->addItem(horizontalSpacer_41);

        RSpeedSaveBtn = new QPushButton(layoutWidget);
        RSpeedSaveBtn->setObjectName(QStringLiteral("RSpeedSaveBtn"));
        RSpeedSaveBtn->setFont(font);

        horizontalLayout_23->addWidget(RSpeedSaveBtn);


        verticalLayout_21->addLayout(horizontalLayout_23);


        horizontalLayout_7->addLayout(verticalLayout_21);

        horizontalLayout_7->setStretch(0, 1);
        horizontalLayout_7->setStretch(1, 1);
        horizontalLayout_7->setStretch(2, 1);

        verticalLayout_24->addLayout(horizontalLayout_7);


        retranslateUi(DeviceState);

        QMetaObject::connectSlotsByName(DeviceState);
    } // setupUi

    void retranslateUi(QDialog *DeviceState)
    {
        DeviceState->setWindowTitle(QApplication::translate("DeviceState", "Dialog", Q_NULLPTR));
        saveAllDeviceStateButton->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230\345\205\250\351\203\250", Q_NULLPTR));
        clearAllDeviceStateButton->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\345\205\250\351\203\250", Q_NULLPTR));
        coloseDeviceStateDialogButton->setText(QApplication::translate("DeviceState", "\345\205\263\351\227\255\347\252\227\345\217\243", Q_NULLPTR));
        label_19->setText(QApplication::translate("DeviceState", "\346\270\251\345\272\246(\342\204\203)\357\274\232", Q_NULLPTR));
        TempclearBtn->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        tempSaveBtn->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230", Q_NULLPTR));
        label_21->setText(QApplication::translate("DeviceState", "\346\271\277\345\272\246", Q_NULLPTR));
        humityClearBtn->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        humitySaveBtn->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230", Q_NULLPTR));
        label_23->setText(QApplication::translate("DeviceState", "\346\260\224\345\216\213\357\274\210Pa\357\274\211", Q_NULLPTR));
        pressureClearBtn->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        pressureSaveBtn->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230", Q_NULLPTR));
        label_25->setText(QApplication::translate("DeviceState", "\347\224\265\346\265\201(A)\357\274\232", Q_NULLPTR));
        label_26->setText(QApplication::translate("DeviceState", "\347\224\265\345\216\213\357\274\210V\357\274\211", Q_NULLPTR));
        IVClearBtn->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        IVsaveBtn->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230", Q_NULLPTR));
        label_22->setText(QApplication::translate("DeviceState", "\347\234\237\347\251\272\345\272\246\357\274\210Pa\357\274\211", Q_NULLPTR));
        vacuumClearBtn->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        vacuumSaveBtn->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230", Q_NULLPTR));
        label_24->setText(QApplication::translate("DeviceState", "\350\275\254\351\200\237\357\274\210rps\357\274\211", Q_NULLPTR));
        RSpeedclearBtn->setText(QApplication::translate("DeviceState", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        RSpeedSaveBtn->setText(QApplication::translate("DeviceState", "\344\277\235\345\255\230", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class DeviceState: public Ui_DeviceState {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVICESTATE_H
