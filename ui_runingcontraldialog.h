/********************************************************************************
** Form generated from reading UI file 'runingcontraldialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RUNINGCONTRALDIALOG_H
#define UI_RUNINGCONTRALDIALOG_H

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
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_RuningContralDialog
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *jiXieBeng_OpenButton;
    QPushButton *jiXieBeng_ColoseButton;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *fenZiBeng_OpenButton;
    QPushButton *fenZiBeng_CloseButton;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *liZiYuan_OpenButton;
    QPushButton *liZiYuan_closeButton;
    QHBoxLayout *horizontalLayout_10;
    QPushButton *CEMD_OpenButton;
    QPushButton *CEMD_ColoseButton;
    QVBoxLayout *verticalLayout_2;
    QRadioButton *mePump;
    QRadioButton *moPump;
    QRadioButton *filament;
    QRadioButton *CEMD;
    QGroupBox *workingStatus;
    QVBoxLayout *verticalLayout_3;
    QRadioButton *shutdown;
    QRadioButton *running;
    QRadioButton *waiting;
    QRadioButton *startup;
    QRadioButton *poweroff;
    QHBoxLayout *horizontalLayout;
    QPushButton *STARTUP_Button;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *Scan_Button;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *SHUTDOWN_Button;
    QSpacerItem *horizontalSpacer;
    QPushButton *oneKeyRuning_Button;

    void setupUi(QDialog *RuningContralDialog)
    {
        if (RuningContralDialog->objectName().isEmpty())
            RuningContralDialog->setObjectName(QStringLiteral("RuningContralDialog"));
        RuningContralDialog->resize(576, 372);
        gridLayout = new QGridLayout(RuningContralDialog);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName(QStringLiteral("verticalLayout_5"));
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QStringLiteral("horizontalLayout_5"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QStringLiteral("horizontalLayout_2"));
        jiXieBeng_OpenButton = new QPushButton(RuningContralDialog);
        jiXieBeng_OpenButton->setObjectName(QStringLiteral("jiXieBeng_OpenButton"));
        QFont font;
        font.setFamily(QString::fromUtf8("\351\273\221\344\275\223"));
        font.setPointSize(12);
        jiXieBeng_OpenButton->setFont(font);

        horizontalLayout_2->addWidget(jiXieBeng_OpenButton);

        jiXieBeng_ColoseButton = new QPushButton(RuningContralDialog);
        jiXieBeng_ColoseButton->setObjectName(QStringLiteral("jiXieBeng_ColoseButton"));
        jiXieBeng_ColoseButton->setFont(font);

        horizontalLayout_2->addWidget(jiXieBeng_ColoseButton);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QStringLiteral("horizontalLayout_3"));
        fenZiBeng_OpenButton = new QPushButton(RuningContralDialog);
        fenZiBeng_OpenButton->setObjectName(QStringLiteral("fenZiBeng_OpenButton"));
        fenZiBeng_OpenButton->setFont(font);

        horizontalLayout_3->addWidget(fenZiBeng_OpenButton);

        fenZiBeng_CloseButton = new QPushButton(RuningContralDialog);
        fenZiBeng_CloseButton->setObjectName(QStringLiteral("fenZiBeng_CloseButton"));
        fenZiBeng_CloseButton->setFont(font);

        horizontalLayout_3->addWidget(fenZiBeng_CloseButton);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QStringLiteral("horizontalLayout_4"));
        liZiYuan_OpenButton = new QPushButton(RuningContralDialog);
        liZiYuan_OpenButton->setObjectName(QStringLiteral("liZiYuan_OpenButton"));
        liZiYuan_OpenButton->setEnabled(false);
        liZiYuan_OpenButton->setFont(font);

        horizontalLayout_4->addWidget(liZiYuan_OpenButton);

        liZiYuan_closeButton = new QPushButton(RuningContralDialog);
        liZiYuan_closeButton->setObjectName(QStringLiteral("liZiYuan_closeButton"));
        liZiYuan_closeButton->setEnabled(false);
        liZiYuan_closeButton->setFont(font);

        horizontalLayout_4->addWidget(liZiYuan_closeButton);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName(QStringLiteral("horizontalLayout_10"));
        CEMD_OpenButton = new QPushButton(RuningContralDialog);
        CEMD_OpenButton->setObjectName(QStringLiteral("CEMD_OpenButton"));
        CEMD_OpenButton->setEnabled(false);
        CEMD_OpenButton->setFont(font);

        horizontalLayout_10->addWidget(CEMD_OpenButton);

        CEMD_ColoseButton = new QPushButton(RuningContralDialog);
        CEMD_ColoseButton->setObjectName(QStringLiteral("CEMD_ColoseButton"));
        CEMD_ColoseButton->setEnabled(false);
        CEMD_ColoseButton->setFont(font);

        horizontalLayout_10->addWidget(CEMD_ColoseButton);


        verticalLayout->addLayout(horizontalLayout_10);


        horizontalLayout_5->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QStringLiteral("verticalLayout_2"));
        mePump = new QRadioButton(RuningContralDialog);
        mePump->setObjectName(QStringLiteral("mePump"));
        mePump->setEnabled(false);
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(true);
        font1.setWeight(75);
        mePump->setFont(font1);
        mePump->setCheckable(true);
        mePump->setChecked(false);

        verticalLayout_2->addWidget(mePump);

        moPump = new QRadioButton(RuningContralDialog);
        moPump->setObjectName(QStringLiteral("moPump"));
        moPump->setEnabled(false);
        moPump->setFont(font1);
        moPump->setCheckable(true);

        verticalLayout_2->addWidget(moPump);

        filament = new QRadioButton(RuningContralDialog);
        filament->setObjectName(QStringLiteral("filament"));
        filament->setEnabled(false);
        filament->setFont(font1);
        filament->setCheckable(true);

        verticalLayout_2->addWidget(filament);

        CEMD = new QRadioButton(RuningContralDialog);
        CEMD->setObjectName(QStringLiteral("CEMD"));
        CEMD->setEnabled(false);
        CEMD->setFont(font1);
        CEMD->setCheckable(true);

        verticalLayout_2->addWidget(CEMD);


        horizontalLayout_5->addLayout(verticalLayout_2);

        workingStatus = new QGroupBox(RuningContralDialog);
        workingStatus->setObjectName(QStringLiteral("workingStatus"));
        workingStatus->setFont(font1);
        verticalLayout_3 = new QVBoxLayout(workingStatus);
        verticalLayout_3->setObjectName(QStringLiteral("verticalLayout_3"));
        shutdown = new QRadioButton(workingStatus);
        shutdown->setObjectName(QStringLiteral("shutdown"));
        shutdown->setEnabled(false);
        shutdown->setFont(font1);
        shutdown->setCheckable(true);

        verticalLayout_3->addWidget(shutdown);

        running = new QRadioButton(workingStatus);
        running->setObjectName(QStringLiteral("running"));
        running->setEnabled(false);
        running->setFont(font1);
        running->setCheckable(true);

        verticalLayout_3->addWidget(running);

        waiting = new QRadioButton(workingStatus);
        waiting->setObjectName(QStringLiteral("waiting"));
        waiting->setEnabled(false);
        waiting->setFont(font1);
        waiting->setCheckable(true);

        verticalLayout_3->addWidget(waiting);

        startup = new QRadioButton(workingStatus);
        startup->setObjectName(QStringLiteral("startup"));
        startup->setEnabled(false);
        startup->setFont(font1);
        startup->setCheckable(true);

        verticalLayout_3->addWidget(startup);

        poweroff = new QRadioButton(workingStatus);
        poweroff->setObjectName(QStringLiteral("poweroff"));
        poweroff->setEnabled(false);
        poweroff->setFont(font1);
        poweroff->setCheckable(true);
        poweroff->setChecked(true);

        verticalLayout_3->addWidget(poweroff);


        horizontalLayout_5->addWidget(workingStatus);


        verticalLayout_5->addLayout(horizontalLayout_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        STARTUP_Button = new QPushButton(RuningContralDialog);
        STARTUP_Button->setObjectName(QStringLiteral("STARTUP_Button"));
        QFont font2;
        font2.setFamily(QString::fromUtf8("\351\273\221\344\275\223"));
        font2.setPointSize(15);
        STARTUP_Button->setFont(font2);

        horizontalLayout->addWidget(STARTUP_Button);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_4);

        Scan_Button = new QPushButton(RuningContralDialog);
        Scan_Button->setObjectName(QStringLiteral("Scan_Button"));
        Scan_Button->setEnabled(true);
        Scan_Button->setFont(font2);

        horizontalLayout->addWidget(Scan_Button);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        SHUTDOWN_Button = new QPushButton(RuningContralDialog);
        SHUTDOWN_Button->setObjectName(QStringLiteral("SHUTDOWN_Button"));
        SHUTDOWN_Button->setFont(font2);

        horizontalLayout->addWidget(SHUTDOWN_Button);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        oneKeyRuning_Button = new QPushButton(RuningContralDialog);
        oneKeyRuning_Button->setObjectName(QStringLiteral("oneKeyRuning_Button"));
        oneKeyRuning_Button->setFont(font);

        horizontalLayout->addWidget(oneKeyRuning_Button);


        verticalLayout_5->addLayout(horizontalLayout);

        verticalLayout_5->setStretch(0, 8);
        verticalLayout_5->setStretch(1, 1);

        gridLayout->addLayout(verticalLayout_5, 0, 0, 1, 1);


        retranslateUi(RuningContralDialog);

        QMetaObject::connectSlotsByName(RuningContralDialog);
    } // setupUi

    void retranslateUi(QDialog *RuningContralDialog)
    {
        RuningContralDialog->setWindowTitle(QApplication::translate("RuningContralDialog", "\350\277\220\350\241\214\346\216\247\345\210\266", Q_NULLPTR));
        jiXieBeng_OpenButton->setText(QApplication::translate("RuningContralDialog", "\346\211\223\345\274\200\346\234\272\346\242\260\346\263\265", Q_NULLPTR));
        jiXieBeng_ColoseButton->setText(QApplication::translate("RuningContralDialog", "\345\205\263\351\227\255\346\234\272\346\242\260\346\263\265", Q_NULLPTR));
        fenZiBeng_OpenButton->setText(QApplication::translate("RuningContralDialog", "\346\211\223\345\274\200\345\210\206\345\255\220\346\263\265", Q_NULLPTR));
        fenZiBeng_CloseButton->setText(QApplication::translate("RuningContralDialog", "\345\205\263\351\227\255\345\210\206\345\255\220\346\263\265", Q_NULLPTR));
        liZiYuan_OpenButton->setText(QApplication::translate("RuningContralDialog", "\346\211\223\345\274\200\347\246\273\345\255\220\346\272\220", Q_NULLPTR));
        liZiYuan_closeButton->setText(QApplication::translate("RuningContralDialog", "\345\205\263\351\227\255\347\246\273\345\255\220\346\272\220", Q_NULLPTR));
        CEMD_OpenButton->setText(QApplication::translate("RuningContralDialog", "\346\211\223\345\274\200\347\224\265\345\255\220\345\200\215\345\242\236\347\256\241", Q_NULLPTR));
        CEMD_ColoseButton->setText(QApplication::translate("RuningContralDialog", "\345\205\263\351\227\255\347\224\265\345\255\220\345\200\215\345\242\236\347\256\241", Q_NULLPTR));
        mePump->setText(QApplication::translate("RuningContralDialog", "\346\234\272\346\242\260\346\263\265", Q_NULLPTR));
        moPump->setText(QApplication::translate("RuningContralDialog", "\345\210\206\345\255\220\346\263\265", Q_NULLPTR));
        filament->setText(QApplication::translate("RuningContralDialog", "\347\201\257\344\270\235", Q_NULLPTR));
        CEMD->setText(QApplication::translate("RuningContralDialog", "\347\224\265\345\255\220\345\200\215\345\242\236", Q_NULLPTR));
        workingStatus->setTitle(QString());
        shutdown->setText(QApplication::translate("RuningContralDialog", "\345\205\263\346\234\272\344\270\255", Q_NULLPTR));
        running->setText(QApplication::translate("RuningContralDialog", "\350\277\220\350\241\214\344\270\255", Q_NULLPTR));
        waiting->setText(QApplication::translate("RuningContralDialog", "\345\276\205\346\234\272\344\270\255", Q_NULLPTR));
        startup->setText(QApplication::translate("RuningContralDialog", "\345\274\200\346\234\272\344\270\255", Q_NULLPTR));
        poweroff->setText(QApplication::translate("RuningContralDialog", "\346\234\252\345\274\200\346\234\272", Q_NULLPTR));
        STARTUP_Button->setText(QApplication::translate("RuningContralDialog", "\345\274\200\346\234\272", Q_NULLPTR));
        Scan_Button->setText(QApplication::translate("RuningContralDialog", "\346\243\200\346\265\213", Q_NULLPTR));
        SHUTDOWN_Button->setText(QApplication::translate("RuningContralDialog", "\345\205\263\346\234\272", Q_NULLPTR));
        oneKeyRuning_Button->setText(QApplication::translate("RuningContralDialog", "\350\207\252\345\212\250\350\277\220\350\241\214", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class RuningContralDialog: public Ui_RuningContralDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RUNINGCONTRALDIALOG_H
