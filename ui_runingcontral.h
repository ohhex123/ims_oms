/********************************************************************************
** Form generated from reading UI file 'runingcontral.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RUNINGCONTRAL_H
#define UI_RUNINGCONTRAL_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RuningContral
{
public:
    QWidget *widget;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout;
    QPushButton *oneKeyRuning_Button;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *jiXieBeng_OpenButton;
    QPushButton *liZiYuan_closeButton;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *fenZiBeng_OpenButton;
    QPushButton *fenZiBeng_CloseButton;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *liZiYuan_OpenButton;
    QPushButton *jiXieBeng_ColoseButton;
    QHBoxLayout *horizontalLayout;
    QPushButton *STARTUP_Button;
    QSpacerItem *horizontalSpacer;
    QPushButton *SHUTDOWN_Button;
    QVBoxLayout *verticalLayout_2;
    QRadioButton *mePump;
    QRadioButton *moPump;
    QRadioButton *filament;

    void setupUi(QDialog *RuningContral)
    {
        if (RuningContral->objectName().isEmpty())
            RuningContral->setObjectName(QStringLiteral("RuningContral"));
        RuningContral->resize(496, 322);
        widget = new QWidget(RuningContral);
        widget->setObjectName(QStringLiteral("widget"));
        widget->setGeometry(QRect(0, 0, 491, 311));
        horizontalLayout_5 = new QHBoxLayout(widget);
        horizontalLayout_5->setObjectName(QStringLiteral("horizontalLayout_5"));
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        oneKeyRuning_Button = new QPushButton(widget);
        oneKeyRuning_Button->setObjectName(QStringLiteral("oneKeyRuning_Button"));
        QFont font;
        font.setFamily(QString::fromUtf8("\351\273\221\344\275\223"));
        font.setPointSize(15);
        oneKeyRuning_Button->setFont(font);

        verticalLayout->addWidget(oneKeyRuning_Button);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QStringLiteral("horizontalLayout_2"));
        jiXieBeng_OpenButton = new QPushButton(widget);
        jiXieBeng_OpenButton->setObjectName(QStringLiteral("jiXieBeng_OpenButton"));
        jiXieBeng_OpenButton->setFont(font);

        horizontalLayout_2->addWidget(jiXieBeng_OpenButton);

        liZiYuan_closeButton = new QPushButton(widget);
        liZiYuan_closeButton->setObjectName(QStringLiteral("liZiYuan_closeButton"));
        liZiYuan_closeButton->setFont(font);

        horizontalLayout_2->addWidget(liZiYuan_closeButton);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QStringLiteral("horizontalLayout_3"));
        fenZiBeng_OpenButton = new QPushButton(widget);
        fenZiBeng_OpenButton->setObjectName(QStringLiteral("fenZiBeng_OpenButton"));
        fenZiBeng_OpenButton->setFont(font);

        horizontalLayout_3->addWidget(fenZiBeng_OpenButton);

        fenZiBeng_CloseButton = new QPushButton(widget);
        fenZiBeng_CloseButton->setObjectName(QStringLiteral("fenZiBeng_CloseButton"));
        fenZiBeng_CloseButton->setFont(font);

        horizontalLayout_3->addWidget(fenZiBeng_CloseButton);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QStringLiteral("horizontalLayout_4"));
        liZiYuan_OpenButton = new QPushButton(widget);
        liZiYuan_OpenButton->setObjectName(QStringLiteral("liZiYuan_OpenButton"));
        liZiYuan_OpenButton->setFont(font);

        horizontalLayout_4->addWidget(liZiYuan_OpenButton);

        jiXieBeng_ColoseButton = new QPushButton(widget);
        jiXieBeng_ColoseButton->setObjectName(QStringLiteral("jiXieBeng_ColoseButton"));
        jiXieBeng_ColoseButton->setFont(font);

        horizontalLayout_4->addWidget(jiXieBeng_ColoseButton);


        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        STARTUP_Button = new QPushButton(widget);
        STARTUP_Button->setObjectName(QStringLiteral("STARTUP_Button"));
        STARTUP_Button->setFont(font);

        horizontalLayout->addWidget(STARTUP_Button);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        SHUTDOWN_Button = new QPushButton(widget);
        SHUTDOWN_Button->setObjectName(QStringLiteral("SHUTDOWN_Button"));
        SHUTDOWN_Button->setFont(font);

        horizontalLayout->addWidget(SHUTDOWN_Button);


        verticalLayout->addLayout(horizontalLayout);


        horizontalLayout_5->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QStringLiteral("verticalLayout_2"));
        mePump = new QRadioButton(widget);
        mePump->setObjectName(QStringLiteral("mePump"));
        mePump->setEnabled(false);
        QFont font1;
        font1.setPointSize(15);
        font1.setBold(true);
        font1.setWeight(75);
        mePump->setFont(font1);
        mePump->setCheckable(true);
        mePump->setChecked(false);

        verticalLayout_2->addWidget(mePump);

        moPump = new QRadioButton(widget);
        moPump->setObjectName(QStringLiteral("moPump"));
        moPump->setEnabled(false);
        moPump->setFont(font1);
        moPump->setCheckable(true);

        verticalLayout_2->addWidget(moPump);

        filament = new QRadioButton(widget);
        filament->setObjectName(QStringLiteral("filament"));
        filament->setEnabled(false);
        filament->setFont(font1);
        filament->setCheckable(true);

        verticalLayout_2->addWidget(filament);


        horizontalLayout_5->addLayout(verticalLayout_2);


        retranslateUi(RuningContral);

        QMetaObject::connectSlotsByName(RuningContral);
    } // setupUi

    void retranslateUi(QDialog *RuningContral)
    {
        RuningContral->setWindowTitle(QApplication::translate("RuningContral", "Dialog", Q_NULLPTR));
        oneKeyRuning_Button->setText(QApplication::translate("RuningContral", "\344\270\200\351\224\256\346\243\200\346\265\213", Q_NULLPTR));
        jiXieBeng_OpenButton->setText(QApplication::translate("RuningContral", "\346\211\223\345\274\200\346\234\272\346\242\260\346\263\265", Q_NULLPTR));
        liZiYuan_closeButton->setText(QApplication::translate("RuningContral", "\345\205\263\351\227\255\347\246\273\345\255\220\346\272\220", Q_NULLPTR));
        fenZiBeng_OpenButton->setText(QApplication::translate("RuningContral", "\346\211\223\345\274\200\345\210\206\345\255\220\346\263\265", Q_NULLPTR));
        fenZiBeng_CloseButton->setText(QApplication::translate("RuningContral", "\345\205\263\351\227\255\345\210\206\345\255\220\346\263\265", Q_NULLPTR));
        liZiYuan_OpenButton->setText(QApplication::translate("RuningContral", "\346\211\223\345\274\200\347\246\273\345\255\220\346\272\220", Q_NULLPTR));
        jiXieBeng_ColoseButton->setText(QApplication::translate("RuningContral", "\345\205\263\351\227\255\346\234\272\346\242\260\346\263\265", Q_NULLPTR));
        STARTUP_Button->setText(QApplication::translate("RuningContral", "\345\274\200\346\234\272", Q_NULLPTR));
        SHUTDOWN_Button->setText(QApplication::translate("RuningContral", "\345\205\263\346\234\272", Q_NULLPTR));
        mePump->setText(QApplication::translate("RuningContral", "\346\234\272\346\242\260\346\263\265", Q_NULLPTR));
        moPump->setText(QApplication::translate("RuningContral", "\345\210\206\345\255\220\346\263\265", Q_NULLPTR));
        filament->setText(QApplication::translate("RuningContral", "\347\201\257\344\270\235", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class RuningContral: public Ui_RuningContral {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RUNINGCONTRAL_H
