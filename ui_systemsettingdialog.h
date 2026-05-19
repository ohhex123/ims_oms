/********************************************************************************
** Form generated from reading UI file 'systemsettingdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEMSETTINGDIALOG_H
#define UI_SYSTEMSETTINGDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_systemSettingdialog
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QGroupBox *serialSettings_2;
    QVBoxLayout *verticalLayout_14;
    QGroupBox *masterSerial_4;
    QHBoxLayout *horizontalLayout_20;
    QRadioButton *masterSerial_Status;
    QComboBox *masterComboBox;
    QGroupBox *massSerial_2;
    QHBoxLayout *horizontalLayout_23;
    QRadioButton *massSerial_Status;
    QComboBox *massComboBox;
    QGroupBox *electricSerial;
    QHBoxLayout *horizontalLayout_24;
    QRadioButton *electricSerial_Status;
    QComboBox *electircComboBox;
    QGroupBox *groupBox_7;
    QGridLayout *gridLayout_6;
    QVBoxLayout *verticalLayout;
    QTextEdit *optionCommand;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *connect_Btn;
    QSpacerItem *horizontalSpacer;
    QPushButton *Send_Btn;

    void setupUi(QDialog *systemSettingdialog)
    {
        if (systemSettingdialog->objectName().isEmpty())
            systemSettingdialog->setObjectName(QStringLiteral("systemSettingdialog"));
        systemSettingdialog->resize(711, 423);
        gridLayout = new QGridLayout(systemSettingdialog);
        gridLayout->setObjectName(QStringLiteral("gridLayout"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QStringLiteral("horizontalLayout"));
        serialSettings_2 = new QGroupBox(systemSettingdialog);
        serialSettings_2->setObjectName(QStringLiteral("serialSettings_2"));
        QFont font;
        font.setPointSize(12);
        font.setBold(false);
        font.setWeight(50);
        serialSettings_2->setFont(font);
        verticalLayout_14 = new QVBoxLayout(serialSettings_2);
        verticalLayout_14->setObjectName(QStringLiteral("verticalLayout_14"));
        masterSerial_4 = new QGroupBox(serialSettings_2);
        masterSerial_4->setObjectName(QStringLiteral("masterSerial_4"));
        masterSerial_4->setEnabled(false);
        QFont font1;
        font1.setPointSize(11);
        font1.setBold(false);
        font1.setWeight(50);
        masterSerial_4->setFont(font1);
        horizontalLayout_20 = new QHBoxLayout(masterSerial_4);
        horizontalLayout_20->setObjectName(QStringLiteral("horizontalLayout_20"));
        masterSerial_Status = new QRadioButton(masterSerial_4);
        masterSerial_Status->setObjectName(QStringLiteral("masterSerial_Status"));
        masterSerial_Status->setEnabled(false);
        masterSerial_Status->setFont(font1);
        masterSerial_Status->setCheckable(false);

        horizontalLayout_20->addWidget(masterSerial_Status);

        masterComboBox = new QComboBox(masterSerial_4);
        masterComboBox->setObjectName(QStringLiteral("masterComboBox"));
        masterComboBox->setEnabled(false);
        masterComboBox->setFont(font1);

        horizontalLayout_20->addWidget(masterComboBox);


        verticalLayout_14->addWidget(masterSerial_4);

        massSerial_2 = new QGroupBox(serialSettings_2);
        massSerial_2->setObjectName(QStringLiteral("massSerial_2"));
        massSerial_2->setFont(font1);
        horizontalLayout_23 = new QHBoxLayout(massSerial_2);
        horizontalLayout_23->setObjectName(QStringLiteral("horizontalLayout_23"));
        massSerial_Status = new QRadioButton(massSerial_2);
        massSerial_Status->setObjectName(QStringLiteral("massSerial_Status"));
        massSerial_Status->setEnabled(false);
        massSerial_Status->setFont(font1);
        massSerial_Status->setCheckable(true);

        horizontalLayout_23->addWidget(massSerial_Status);

        massComboBox = new QComboBox(massSerial_2);
        massComboBox->setObjectName(QStringLiteral("massComboBox"));
        massComboBox->setFont(font1);

        horizontalLayout_23->addWidget(massComboBox);


        verticalLayout_14->addWidget(massSerial_2);

        electricSerial = new QGroupBox(serialSettings_2);
        electricSerial->setObjectName(QStringLiteral("electricSerial"));
        electricSerial->setFont(font1);
        horizontalLayout_24 = new QHBoxLayout(electricSerial);
        horizontalLayout_24->setObjectName(QStringLiteral("horizontalLayout_24"));
        electricSerial_Status = new QRadioButton(electricSerial);
        electricSerial_Status->setObjectName(QStringLiteral("electricSerial_Status"));
        electricSerial_Status->setEnabled(true);
        electricSerial_Status->setFont(font1);
        electricSerial_Status->setCheckable(true);

        horizontalLayout_24->addWidget(electricSerial_Status);

        electircComboBox = new QComboBox(electricSerial);
        electircComboBox->setObjectName(QStringLiteral("electircComboBox"));
        electircComboBox->setFont(font1);

        horizontalLayout_24->addWidget(electircComboBox);


        verticalLayout_14->addWidget(electricSerial);


        horizontalLayout->addWidget(serialSettings_2);

        groupBox_7 = new QGroupBox(systemSettingdialog);
        groupBox_7->setObjectName(QStringLiteral("groupBox_7"));
        QFont font2;
        font2.setPointSize(12);
        groupBox_7->setFont(font2);
        gridLayout_6 = new QGridLayout(groupBox_7);
        gridLayout_6->setObjectName(QStringLiteral("gridLayout_6"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QStringLiteral("verticalLayout"));
        optionCommand = new QTextEdit(groupBox_7);
        optionCommand->setObjectName(QStringLiteral("optionCommand"));

        verticalLayout->addWidget(optionCommand);


        gridLayout_6->addLayout(verticalLayout, 0, 0, 1, 2);


        horizontalLayout->addWidget(groupBox_7);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QStringLiteral("horizontalLayout_2"));
        connect_Btn = new QPushButton(systemSettingdialog);
        connect_Btn->setObjectName(QStringLiteral("connect_Btn"));

        horizontalLayout_2->addWidget(connect_Btn);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        Send_Btn = new QPushButton(systemSettingdialog);
        Send_Btn->setObjectName(QStringLiteral("Send_Btn"));

        horizontalLayout_2->addWidget(Send_Btn);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);


        retranslateUi(systemSettingdialog);

        QMetaObject::connectSlotsByName(systemSettingdialog);
    } // setupUi

    void retranslateUi(QDialog *systemSettingdialog)
    {
        systemSettingdialog->setWindowTitle(QApplication::translate("systemSettingdialog", "Dialog", Q_NULLPTR));
        serialSettings_2->setTitle(QApplication::translate("systemSettingdialog", "\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        masterSerial_4->setTitle(QApplication::translate("systemSettingdialog", "\344\270\273\344\273\216\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        masterSerial_Status->setText(QApplication::translate("systemSettingdialog", "\344\270\273\344\273\216\344\270\262\345\217\243", Q_NULLPTR));
        massSerial_2->setTitle(QApplication::translate("systemSettingdialog", "\350\264\250\350\260\261\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        massSerial_Status->setText(QApplication::translate("systemSettingdialog", "\350\264\250\350\260\261\344\270\262\345\217\243", Q_NULLPTR));
        electricSerial->setTitle(QApplication::translate("systemSettingdialog", "\347\224\265\346\260\224\344\270\262\345\217\243\350\256\276\347\275\256", Q_NULLPTR));
        electricSerial_Status->setText(QApplication::translate("systemSettingdialog", "\347\224\265\346\260\224\344\270\262\345\217\243", Q_NULLPTR));
        groupBox_7->setTitle(QApplication::translate("systemSettingdialog", "\346\214\207\344\273\244\346\216\247\345\210\266", Q_NULLPTR));
        connect_Btn->setText(QApplication::translate("systemSettingdialog", "\350\277\236\346\216\245", Q_NULLPTR));
        Send_Btn->setText(QApplication::translate("systemSettingdialog", "\345\217\221\351\200\201", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class systemSettingdialog: public Ui_systemSettingdialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEMSETTINGDIALOG_H
