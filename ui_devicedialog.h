/********************************************************************************
** Form generated from reading UI file 'devicedialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEVICEDIALOG_H
#define UI_DEVICEDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include "qchartview.h"

QT_BEGIN_NAMESPACE

class Ui_DeviceDialog
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_24;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_15;
    QtCharts::QChartView *TempMonitor;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer_33;
    QLabel *label_19;
    QLineEdit *TempEdit;
    QPushButton *TempclearBtn;
    QPushButton *tempSaveBtn;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_16;
    QtCharts::QChartView *humityMonitor;
    QHBoxLayout *horizontalLayout_20;
    QSpacerItem *horizontalSpacer_34;
    QLabel *label_21;
    QLineEdit *humityEdit;
    QPushButton *humityClearBtn;
    QPushButton *humitySaveBtn;
    QSpacerItem *horizontalSpacer_2;
    QVBoxLayout *verticalLayout_17;
    QVBoxLayout *verticalLayout_18;
    QtCharts::QChartView *pressureMonitor;
    QHBoxLayout *horizontalLayout_21;
    QSpacerItem *horizontalSpacer_37;
    QLabel *label_23;
    QLineEdit *pressureEdit;
    QPushButton *pressureClearBtn;
    QPushButton *pressureSaveBtn;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_7;
    QVBoxLayout *verticalLayout_19;
    QVBoxLayout *verticalLayout_20;
    QtCharts::QChartView *powerMonitor;
    QHBoxLayout *horizontalLayout_22;
    QSpacerItem *horizontalSpacer_38;
    QLabel *label_25;
    QLineEdit *IEdit;
    QLabel *label_26;
    QLineEdit *VEdit;
    QPushButton *IVClearBtn;
    QPushButton *IVsaveBtn;
    QSpacerItem *horizontalSpacer_4;
    QVBoxLayout *verticalLayout_23;
    QtCharts::QChartView *vacuumMonitor;
    QHBoxLayout *horizontalLayout_24;
    QSpacerItem *horizontalSpacer_42;
    QLabel *label_22;
    QLineEdit *vacuumEdit;
    QPushButton *vacuumUpdateBtn;
    QPushButton *vacuumClearBtn;
    QPushButton *vacuumSaveBtn;
    QSpacerItem *horizontalSpacer_5;
    QVBoxLayout *verticalLayout_21;
    QVBoxLayout *verticalLayout_22;
    QtCharts::QChartView *RSpeedMonitor;
    QHBoxLayout *horizontalLayout_23;
    QSpacerItem *horizontalSpacer_40;
    QLabel *label_24;
    QLineEdit *RSpeedEdit;
    QPushButton *RSpeedclearBtn;
    QPushButton *RSpeedSaveBtn;
    QSpacerItem *horizontalSpacer_6;

    void setupUi(QDialog *DeviceDialog)
    {
        if (DeviceDialog->objectName().isEmpty())
            DeviceDialog->setObjectName(QStringLiteral("DeviceDialog"));
        DeviceDialog->resize(1600, 900);
        gridLayout = new QGridLayout(DeviceDialog);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        verticalLayout_24 = new QVBoxLayout();
        verticalLayout_24->setObjectName(QStringLiteral("verticalLayout_24"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QStringLiteral("horizontalLayout_5"));
        verticalLayout_15 = new QVBoxLayout();
        verticalLayout_15->setObjectName(QStringLiteral("verticalLayout_15"));
        TempMonitor = new QtCharts::QChartView(DeviceDialog);
        TempMonitor->setObjectName(QStringLiteral("TempMonitor"));

        verticalLayout_15->addWidget(TempMonitor);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName(QStringLiteral("horizontalLayout_6"));
        horizontalSpacer_33 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_33);

        label_19 = new QLabel(DeviceDialog);
        label_19->setObjectName(QStringLiteral("label_19"));
        QFont font;
        font.setPointSize(11);
        label_19->setFont(font);

        horizontalLayout_6->addWidget(label_19);

        TempEdit = new QLineEdit(DeviceDialog);
        TempEdit->setObjectName(QStringLiteral("TempEdit"));

        horizontalLayout_6->addWidget(TempEdit);

        TempclearBtn = new QPushButton(DeviceDialog);
        TempclearBtn->setObjectName(QStringLiteral("TempclearBtn"));
        TempclearBtn->setFont(font);

        horizontalLayout_6->addWidget(TempclearBtn);

        tempSaveBtn = new QPushButton(DeviceDialog);
        tempSaveBtn->setObjectName(QStringLiteral("tempSaveBtn"));
        tempSaveBtn->setFont(font);

        horizontalLayout_6->addWidget(tempSaveBtn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer);


        verticalLayout_15->addLayout(horizontalLayout_6);


        horizontalLayout_5->addLayout(verticalLayout_15);

        verticalLayout_16 = new QVBoxLayout();
        verticalLayout_16->setObjectName(QStringLiteral("verticalLayout_16"));
        humityMonitor = new QtCharts::QChartView(DeviceDialog);
        humityMonitor->setObjectName(QStringLiteral("humityMonitor"));

        verticalLayout_16->addWidget(humityMonitor);

        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setObjectName(QStringLiteral("horizontalLayout_20"));
        horizontalSpacer_34 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_20->addItem(horizontalSpacer_34);

        label_21 = new QLabel(DeviceDialog);
        label_21->setObjectName(QStringLiteral("label_21"));
        label_21->setFont(font);

        horizontalLayout_20->addWidget(label_21);

        humityEdit = new QLineEdit(DeviceDialog);
        humityEdit->setObjectName(QStringLiteral("humityEdit"));

        horizontalLayout_20->addWidget(humityEdit);

        humityClearBtn = new QPushButton(DeviceDialog);
        humityClearBtn->setObjectName(QStringLiteral("humityClearBtn"));
        humityClearBtn->setFont(font);

        horizontalLayout_20->addWidget(humityClearBtn);

        humitySaveBtn = new QPushButton(DeviceDialog);
        humitySaveBtn->setObjectName(QStringLiteral("humitySaveBtn"));
        humitySaveBtn->setFont(font);

        horizontalLayout_20->addWidget(humitySaveBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_20->addItem(horizontalSpacer_2);


        verticalLayout_16->addLayout(horizontalLayout_20);


        horizontalLayout_5->addLayout(verticalLayout_16);

        verticalLayout_17 = new QVBoxLayout();
        verticalLayout_17->setObjectName(QStringLiteral("verticalLayout_17"));
        verticalLayout_18 = new QVBoxLayout();
        verticalLayout_18->setObjectName(QStringLiteral("verticalLayout_18"));
        pressureMonitor = new QtCharts::QChartView(DeviceDialog);
        pressureMonitor->setObjectName(QStringLiteral("pressureMonitor"));

        verticalLayout_18->addWidget(pressureMonitor);


        verticalLayout_17->addLayout(verticalLayout_18);

        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName(QStringLiteral("horizontalLayout_21"));
        horizontalSpacer_37 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_21->addItem(horizontalSpacer_37);

        label_23 = new QLabel(DeviceDialog);
        label_23->setObjectName(QStringLiteral("label_23"));
        label_23->setFont(font);

        horizontalLayout_21->addWidget(label_23);

        pressureEdit = new QLineEdit(DeviceDialog);
        pressureEdit->setObjectName(QStringLiteral("pressureEdit"));

        horizontalLayout_21->addWidget(pressureEdit);

        pressureClearBtn = new QPushButton(DeviceDialog);
        pressureClearBtn->setObjectName(QStringLiteral("pressureClearBtn"));
        pressureClearBtn->setFont(font);

        horizontalLayout_21->addWidget(pressureClearBtn);

        pressureSaveBtn = new QPushButton(DeviceDialog);
        pressureSaveBtn->setObjectName(QStringLiteral("pressureSaveBtn"));
        pressureSaveBtn->setFont(font);

        horizontalLayout_21->addWidget(pressureSaveBtn);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_21->addItem(horizontalSpacer_3);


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
        powerMonitor = new QtCharts::QChartView(DeviceDialog);
        powerMonitor->setObjectName(QStringLiteral("powerMonitor"));

        verticalLayout_20->addWidget(powerMonitor);


        verticalLayout_19->addLayout(verticalLayout_20);

        horizontalLayout_22 = new QHBoxLayout();
        horizontalLayout_22->setObjectName(QStringLiteral("horizontalLayout_22"));
        horizontalSpacer_38 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_22->addItem(horizontalSpacer_38);

        label_25 = new QLabel(DeviceDialog);
        label_25->setObjectName(QStringLiteral("label_25"));
        label_25->setFont(font);

        horizontalLayout_22->addWidget(label_25);

        IEdit = new QLineEdit(DeviceDialog);
        IEdit->setObjectName(QStringLiteral("IEdit"));

        horizontalLayout_22->addWidget(IEdit);

        label_26 = new QLabel(DeviceDialog);
        label_26->setObjectName(QStringLiteral("label_26"));
        label_26->setFont(font);

        horizontalLayout_22->addWidget(label_26);

        VEdit = new QLineEdit(DeviceDialog);
        VEdit->setObjectName(QStringLiteral("VEdit"));

        horizontalLayout_22->addWidget(VEdit);

        IVClearBtn = new QPushButton(DeviceDialog);
        IVClearBtn->setObjectName(QStringLiteral("IVClearBtn"));
        IVClearBtn->setFont(font);

        horizontalLayout_22->addWidget(IVClearBtn);

        IVsaveBtn = new QPushButton(DeviceDialog);
        IVsaveBtn->setObjectName(QStringLiteral("IVsaveBtn"));
        IVsaveBtn->setFont(font);

        horizontalLayout_22->addWidget(IVsaveBtn);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_22->addItem(horizontalSpacer_4);


        verticalLayout_19->addLayout(horizontalLayout_22);


        horizontalLayout_7->addLayout(verticalLayout_19);

        verticalLayout_23 = new QVBoxLayout();
        verticalLayout_23->setObjectName(QStringLiteral("verticalLayout_23"));
        vacuumMonitor = new QtCharts::QChartView(DeviceDialog);
        vacuumMonitor->setObjectName(QStringLiteral("vacuumMonitor"));

        verticalLayout_23->addWidget(vacuumMonitor);

        horizontalLayout_24 = new QHBoxLayout();
        horizontalLayout_24->setObjectName(QStringLiteral("horizontalLayout_24"));
        horizontalSpacer_42 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_24->addItem(horizontalSpacer_42);

        label_22 = new QLabel(DeviceDialog);
        label_22->setObjectName(QStringLiteral("label_22"));
        label_22->setFont(font);

        horizontalLayout_24->addWidget(label_22);

        vacuumEdit = new QLineEdit(DeviceDialog);
        vacuumEdit->setObjectName(QStringLiteral("vacuumEdit"));

        horizontalLayout_24->addWidget(vacuumEdit);

        vacuumUpdateBtn = new QPushButton(DeviceDialog);
        vacuumUpdateBtn->setObjectName(QStringLiteral("vacuumUpdateBtn"));
        vacuumUpdateBtn->setFont(font);

        horizontalLayout_24->addWidget(vacuumUpdateBtn);

        vacuumClearBtn = new QPushButton(DeviceDialog);
        vacuumClearBtn->setObjectName(QStringLiteral("vacuumClearBtn"));
        vacuumClearBtn->setFont(font);

        horizontalLayout_24->addWidget(vacuumClearBtn);

        vacuumSaveBtn = new QPushButton(DeviceDialog);
        vacuumSaveBtn->setObjectName(QStringLiteral("vacuumSaveBtn"));
        vacuumSaveBtn->setFont(font);

        horizontalLayout_24->addWidget(vacuumSaveBtn);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_24->addItem(horizontalSpacer_5);


        verticalLayout_23->addLayout(horizontalLayout_24);


        horizontalLayout_7->addLayout(verticalLayout_23);

        verticalLayout_21 = new QVBoxLayout();
        verticalLayout_21->setObjectName(QStringLiteral("verticalLayout_21"));
        verticalLayout_22 = new QVBoxLayout();
        verticalLayout_22->setObjectName(QStringLiteral("verticalLayout_22"));
        RSpeedMonitor = new QtCharts::QChartView(DeviceDialog);
        RSpeedMonitor->setObjectName(QStringLiteral("RSpeedMonitor"));

        verticalLayout_22->addWidget(RSpeedMonitor);


        verticalLayout_21->addLayout(verticalLayout_22);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setObjectName(QStringLiteral("horizontalLayout_23"));
        horizontalSpacer_40 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_23->addItem(horizontalSpacer_40);

        label_24 = new QLabel(DeviceDialog);
        label_24->setObjectName(QStringLiteral("label_24"));
        label_24->setFont(font);

        horizontalLayout_23->addWidget(label_24);

        RSpeedEdit = new QLineEdit(DeviceDialog);
        RSpeedEdit->setObjectName(QStringLiteral("RSpeedEdit"));

        horizontalLayout_23->addWidget(RSpeedEdit);

        RSpeedclearBtn = new QPushButton(DeviceDialog);
        RSpeedclearBtn->setObjectName(QStringLiteral("RSpeedclearBtn"));
        RSpeedclearBtn->setFont(font);

        horizontalLayout_23->addWidget(RSpeedclearBtn);

        RSpeedSaveBtn = new QPushButton(DeviceDialog);
        RSpeedSaveBtn->setObjectName(QStringLiteral("RSpeedSaveBtn"));
        RSpeedSaveBtn->setFont(font);

        horizontalLayout_23->addWidget(RSpeedSaveBtn);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_23->addItem(horizontalSpacer_6);


        verticalLayout_21->addLayout(horizontalLayout_23);


        horizontalLayout_7->addLayout(verticalLayout_21);

        horizontalLayout_7->setStretch(0, 1);
        horizontalLayout_7->setStretch(1, 1);
        horizontalLayout_7->setStretch(2, 1);

        verticalLayout_24->addLayout(horizontalLayout_7);


        gridLayout->addLayout(verticalLayout_24, 0, 0, 1, 1);


        retranslateUi(DeviceDialog);

        QMetaObject::connectSlotsByName(DeviceDialog);
    } // setupUi

    void retranslateUi(QDialog *DeviceDialog)
    {
        DeviceDialog->setWindowTitle(QApplication::translate("DeviceDialog", "\347\212\266\346\200\201\347\233\221\346\216\247", Q_NULLPTR));
        label_19->setText(QApplication::translate("DeviceDialog", "\346\270\251\345\272\246(\342\204\203)\357\274\232", Q_NULLPTR));
        TempclearBtn->setText(QApplication::translate("DeviceDialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        tempSaveBtn->setText(QApplication::translate("DeviceDialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_21->setText(QApplication::translate("DeviceDialog", "\346\271\277\345\272\246", Q_NULLPTR));
        humityClearBtn->setText(QApplication::translate("DeviceDialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        humitySaveBtn->setText(QApplication::translate("DeviceDialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_23->setText(QApplication::translate("DeviceDialog", "\346\260\224\345\216\213\357\274\210Pa\357\274\211", Q_NULLPTR));
        pressureClearBtn->setText(QApplication::translate("DeviceDialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        pressureSaveBtn->setText(QApplication::translate("DeviceDialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_25->setText(QApplication::translate("DeviceDialog", "\347\224\265\346\265\201(A)\357\274\232", Q_NULLPTR));
        label_26->setText(QApplication::translate("DeviceDialog", "\347\224\265\345\216\213\357\274\210V\357\274\211", Q_NULLPTR));
        IVClearBtn->setText(QApplication::translate("DeviceDialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        IVsaveBtn->setText(QApplication::translate("DeviceDialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_22->setText(QApplication::translate("DeviceDialog", "\347\234\237\347\251\272\345\272\246\357\274\210Pa\357\274\211", Q_NULLPTR));
        vacuumUpdateBtn->setText(QApplication::translate("DeviceDialog", "\346\233\264\346\226\260", Q_NULLPTR));
        vacuumClearBtn->setText(QApplication::translate("DeviceDialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        vacuumSaveBtn->setText(QApplication::translate("DeviceDialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_24->setText(QApplication::translate("DeviceDialog", "\350\275\254\351\200\237\357\274\210rps\357\274\211", Q_NULLPTR));
        RSpeedclearBtn->setText(QApplication::translate("DeviceDialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        RSpeedSaveBtn->setText(QApplication::translate("DeviceDialog", "\344\277\235\345\255\230", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class DeviceDialog: public Ui_DeviceDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEVICEDIALOG_H
