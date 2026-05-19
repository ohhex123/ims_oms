/********************************************************************************
** Form generated from reading UI file 'runlog_dialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RUNLOG_DIALOG_H
#define UI_RUNLOG_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_RunLog_Dialog
{
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout_16;
    QVBoxLayout *verticalLayout_8;
    QTextEdit *logText;
    QHBoxLayout *horizontalLayout_23;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *pb_clearlog;

    void setupUi(QDialog *RunLog_Dialog)
    {
        if (RunLog_Dialog->objectName().isEmpty())
            RunLog_Dialog->setObjectName(QStringLiteral("RunLog_Dialog"));
        RunLog_Dialog->resize(1048, 473);
        gridLayout = new QGridLayout(RunLog_Dialog);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        groupBox = new QGroupBox(RunLog_Dialog);
        groupBox->setObjectName(QStringLiteral("groupBox"));
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        font.setWeight(75);
        groupBox->setFont(font);
        horizontalLayout_16 = new QHBoxLayout(groupBox);
        horizontalLayout_16->setObjectName(QStringLiteral("horizontalLayout_16"));
        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName(QStringLiteral("verticalLayout_8"));
        logText = new QTextEdit(groupBox);
        logText->setObjectName(QStringLiteral("logText"));
        logText->setFont(font);

        verticalLayout_8->addWidget(logText);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setObjectName(QStringLiteral("horizontalLayout_23"));
        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_23->addItem(horizontalSpacer_6);

        pb_clearlog = new QPushButton(groupBox);
        pb_clearlog->setObjectName(QStringLiteral("pb_clearlog"));
        pb_clearlog->setEnabled(true);
        pb_clearlog->setFont(font);

        horizontalLayout_23->addWidget(pb_clearlog);


        verticalLayout_8->addLayout(horizontalLayout_23);

        verticalLayout_8->setStretch(0, 12);
        verticalLayout_8->setStretch(1, 1);

        horizontalLayout_16->addLayout(verticalLayout_8);


        gridLayout->addWidget(groupBox, 0, 0, 1, 1);


        retranslateUi(RunLog_Dialog);

        QMetaObject::connectSlotsByName(RunLog_Dialog);
    } // setupUi

    void retranslateUi(QDialog *RunLog_Dialog)
    {
        RunLog_Dialog->setWindowTitle(QApplication::translate("RunLog_Dialog", "\350\277\220\350\241\214\346\227\245\345\277\227", Q_NULLPTR));
        groupBox->setTitle(QApplication::translate("RunLog_Dialog", "\350\277\220\350\241\214\346\227\245\345\277\227", Q_NULLPTR));
        pb_clearlog->setText(QApplication::translate("RunLog_Dialog", "\346\270\205\347\251\272", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class RunLog_Dialog: public Ui_RunLog_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RUNLOG_DIALOG_H
