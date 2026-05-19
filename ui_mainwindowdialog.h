/********************************************************************************
** Form generated from reading UI file 'mainwindowdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOWDIALOG_H
#define UI_MAINWINDOWDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include "qchartview.h"

QT_BEGIN_NAMESPACE

class Ui_mainWindowDialog
{
public:
    QGridLayout *gridLayout;
    QtCharts::QChartView *spectrometryView;

    void setupUi(QDialog *mainWindowDialog)
    {
        if (mainWindowDialog->objectName().isEmpty())
            mainWindowDialog->setObjectName(QStringLiteral("mainWindowDialog"));
        mainWindowDialog->resize(1600, 900);
        gridLayout = new QGridLayout(mainWindowDialog);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        spectrometryView = new QtCharts::QChartView(mainWindowDialog);
        spectrometryView->setObjectName(QStringLiteral("spectrometryView"));

        gridLayout->addWidget(spectrometryView, 0, 0, 1, 1);


        retranslateUi(mainWindowDialog);

        QMetaObject::connectSlotsByName(mainWindowDialog);
    } // setupUi

    void retranslateUi(QDialog *mainWindowDialog)
    {
        mainWindowDialog->setWindowTitle(QApplication::translate("mainWindowDialog", "Dialog", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class mainWindowDialog: public Ui_mainWindowDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOWDIALOG_H
