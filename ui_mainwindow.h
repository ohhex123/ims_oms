/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qchartview.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *mainaction;
    QAction *runaction;
    QAction *runingLog_action;
    QAction *stateData_action;
    QAction *systemSetting_action;
    QAction *historyData_action;
    QWidget *centralWidget;
    QVBoxLayout *verticalLayout;
    QtCharts::QChartView *spectrometryView;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QComboBox *themeBox;
    QLabel *label_2;
    QLineEdit *mass;
    QLabel *label_3;
    QLineEdit *signal;
    QSpacerItem *horizontalSpacer_5;
    QSpacerItem *horizontalSpacer_4;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *spectrumClearBtn;
    QPushButton *spectrumSaveBtn;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QStringLiteral("MainWindow"));
        MainWindow->resize(1600, 900);
        mainaction = new QAction(MainWindow);
        mainaction->setObjectName(QStringLiteral("mainaction"));
        mainaction->setCheckable(false);
        QIcon icon;
        icon.addFile(QStringLiteral("Images/MainWindow.png"), QSize(), QIcon::Normal, QIcon::Off);
        mainaction->setIcon(icon);
        mainaction->setVisible(true);
        runaction = new QAction(MainWindow);
        runaction->setObjectName(QStringLiteral("runaction"));
        runaction->setCheckable(false);
        QIcon icon1;
        icon1.addFile(QStringLiteral(":/Images/runContral.jpg"), QSize(), QIcon::Normal, QIcon::Off);
        runaction->setIcon(icon1);
        runaction->setVisible(true);
        runingLog_action = new QAction(MainWindow);
        runingLog_action->setObjectName(QStringLiteral("runingLog_action"));
        runingLog_action->setCheckable(false);
        QIcon icon2;
        icon2.addFile(QStringLiteral("Images/runLog.jpg"), QSize(), QIcon::Normal, QIcon::Off);
        runingLog_action->setIcon(icon2);
        stateData_action = new QAction(MainWindow);
        stateData_action->setObjectName(QStringLiteral("stateData_action"));
        stateData_action->setCheckable(false);
        QIcon icon3;
        icon3.addFile(QStringLiteral(":/Images/stateData.png"), QSize(), QIcon::Normal, QIcon::Off);
        stateData_action->setIcon(icon3);
        systemSetting_action = new QAction(MainWindow);
        systemSetting_action->setObjectName(QStringLiteral("systemSetting_action"));
        systemSetting_action->setCheckable(false);
        QIcon icon4;
        icon4.addFile(QStringLiteral(":/Images/SystemSetting.jpg"), QSize(), QIcon::Normal, QIcon::Off);
        systemSetting_action->setIcon(icon4);
        historyData_action = new QAction(MainWindow);
        historyData_action->setObjectName(QStringLiteral("historyData_action"));
        historyData_action->setCheckable(false);
        QIcon icon5;
        icon5.addFile(QStringLiteral(":/Images/historyData.png"), QSize(), QIcon::Normal, QIcon::Off);
        historyData_action->setIcon(icon5);
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QStringLiteral("centralWidget"));
        verticalLayout = new QVBoxLayout(centralWidget);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        spectrometryView = new QtCharts::QChartView(centralWidget);
        spectrometryView->setObjectName(QStringLiteral("spectrometryView"));

        verticalLayout->addWidget(spectrometryView);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        label = new QLabel(centralWidget);
        label->setObjectName(QStringLiteral("label"));
        QFont font;
        font.setPointSize(11);
        label->setFont(font);

        horizontalLayout->addWidget(label);

        themeBox = new QComboBox(centralWidget);
        themeBox->setObjectName(QStringLiteral("themeBox"));

        horizontalLayout->addWidget(themeBox);

        label_2 = new QLabel(centralWidget);
        label_2->setObjectName(QStringLiteral("label_2"));

        horizontalLayout->addWidget(label_2);

        mass = new QLineEdit(centralWidget);
        mass->setObjectName(QStringLiteral("mass"));

        horizontalLayout->addWidget(mass);

        label_3 = new QLabel(centralWidget);
        label_3->setObjectName(QStringLiteral("label_3"));

        horizontalLayout->addWidget(label_3);

        signal = new QLineEdit(centralWidget);
        signal->setObjectName(QStringLiteral("signal"));

        horizontalLayout->addWidget(signal);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_5);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_4);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        spectrumClearBtn = new QPushButton(centralWidget);
        spectrumClearBtn->setObjectName(QStringLiteral("spectrumClearBtn"));
        spectrumClearBtn->setFont(font);

        horizontalLayout->addWidget(spectrumClearBtn);

        spectrumSaveBtn = new QPushButton(centralWidget);
        spectrumSaveBtn->setObjectName(QStringLiteral("spectrumSaveBtn"));
        spectrumSaveBtn->setFont(font);

        horizontalLayout->addWidget(spectrumSaveBtn);


        verticalLayout->addLayout(horizontalLayout);

        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName(QStringLiteral("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 1600, 25));
        MainWindow->setMenuBar(menuBar);
        mainToolBar = new QToolBar(MainWindow);
        mainToolBar->setObjectName(QStringLiteral("mainToolBar"));
        mainToolBar->setMinimumSize(QSize(0, 0));
        mainToolBar->setToolButtonStyle(Qt::ToolButtonTextUnderIcon);
        MainWindow->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName(QStringLiteral("statusBar"));
        MainWindow->setStatusBar(statusBar);

        mainToolBar->addAction(mainaction);
        mainToolBar->addAction(systemSetting_action);
        mainToolBar->addAction(runaction);
        mainToolBar->addAction(runingLog_action);
        mainToolBar->addAction(stateData_action);
        mainToolBar->addAction(historyData_action);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "ims-OMS", Q_NULLPTR));
        mainaction->setText(QApplication::translate("MainWindow", "\346\243\200\346\265\213\350\260\261\345\233\276", Q_NULLPTR));
        runaction->setText(QApplication::translate("MainWindow", "\350\277\220\350\241\214\346\216\247\345\210\266", Q_NULLPTR));
        runingLog_action->setText(QApplication::translate("MainWindow", "\350\277\220\350\241\214\346\227\245\345\277\227", Q_NULLPTR));
#ifndef QT_NO_TOOLTIP
        runingLog_action->setToolTip(QApplication::translate("MainWindow", "\350\277\220\350\241\214\346\227\245\345\277\227", Q_NULLPTR));
#endif // QT_NO_TOOLTIP
        stateData_action->setText(QApplication::translate("MainWindow", "\344\273\252\345\231\250\347\233\221\346\265\213", Q_NULLPTR));
#ifndef QT_NO_TOOLTIP
        stateData_action->setToolTip(QApplication::translate("MainWindow", "\344\273\252\345\231\250\347\233\221\346\265\213", Q_NULLPTR));
#endif // QT_NO_TOOLTIP
        systemSetting_action->setText(QApplication::translate("MainWindow", "\347\263\273\347\273\237\350\256\276\347\275\256", Q_NULLPTR));
#ifndef QT_NO_TOOLTIP
        systemSetting_action->setToolTip(QApplication::translate("MainWindow", "\347\263\273\347\273\237\350\256\276\347\275\256", Q_NULLPTR));
#endif // QT_NO_TOOLTIP
        historyData_action->setText(QApplication::translate("MainWindow", "\346\260\224\344\275\223\347\233\221\346\265\213", Q_NULLPTR));
#ifndef QT_NO_TOOLTIP
        historyData_action->setToolTip(QApplication::translate("MainWindow", "\346\260\224\344\275\223\347\233\221\346\265\213", Q_NULLPTR));
#endif // QT_NO_TOOLTIP
        label->setText(QApplication::translate("MainWindow", "\344\270\273\351\242\230", Q_NULLPTR));
        label_2->setText(QApplication::translate("MainWindow", "\350\264\250\351\207\217\346\225\260", Q_NULLPTR));
        label_3->setText(QApplication::translate("MainWindow", "\344\277\241\345\217\267", Q_NULLPTR));
        spectrumClearBtn->setText(QApplication::translate("MainWindow", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        spectrumSaveBtn->setText(QApplication::translate("MainWindow", "\344\277\235\345\255\230\350\260\261\345\233\276", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
