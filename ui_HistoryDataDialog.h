/********************************************************************************
** Form generated from reading UI file 'HistoryDataDialog.ui'
**
** Created by: Qt User Interface Compiler version 5.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HISTORYDATADIALOG_H
#define UI_HISTORYDATADIALOG_H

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
#include "qchartview.h"

QT_BEGIN_NAMESPACE

class Ui_Dialog
{
public:
    QVBoxLayout *verticalLayout_37;
    QHBoxLayout *horizontalLayout_32;
    QPushButton *saveAllButton_4;
    QSpacerItem *horizontalSpacer_55;
    QPushButton *clearAllButton_4;
    QHBoxLayout *horizontalLayout_28;
    QVBoxLayout *verticalLayout_28;
    QtCharts::QChartView *chartMonitor_1;
    QHBoxLayout *horizontalLayout_29;
    QSpacerItem *horizontalSpacer_49;
    QLabel *label_37;
    QLineEdit *CH4Edit_4;
    QLabel *label_38;
    QLineEdit *C2H6Edit_4;
    QPushButton *clearBtn1;
    QPushButton *saveBtn1;
    QSpacerItem *horizontalSpacer_4;
    QVBoxLayout *verticalLayout_29;
    QtCharts::QChartView *chartMonitor_2;
    QHBoxLayout *horizontalLayout_30;
    QSpacerItem *horizontalSpacer_50;
    QLabel *label_39;
    QLineEdit *C2H2Edit_4;
    QLabel *label_40;
    QLineEdit *C2H4Edit_4;
    QPushButton *clearBtn_2;
    QPushButton *saveBtn_2;
    QSpacerItem *horizontalSpacer_51;
    QVBoxLayout *verticalLayout_30;
    QVBoxLayout *verticalLayout_31;
    QtCharts::QChartView *chartMonitor_3;
    QHBoxLayout *horizontalLayout_31;
    QSpacerItem *horizontalSpacer_52;
    QLabel *label_41;
    QLineEdit *COEdit_4;
    QLabel *label_42;
    QLineEdit *CO2Edit_4;
    QPushButton *clearBtn_3;
    QPushButton *saveBtn_3;
    QSpacerItem *horizontalSpacer_53;
    QHBoxLayout *horizontalLayout_33;
    QVBoxLayout *verticalLayout_32;
    QVBoxLayout *verticalLayout_33;
    QtCharts::QChartView *chartMonitor_4;
    QHBoxLayout *horizontalLayout_34;
    QSpacerItem *horizontalSpacer_57;
    QLabel *label_43;
    QLineEdit *H2Edit_4;
    QLabel *label_44;
    QLineEdit *CnEdit_4;
    QPushButton *clearBtn_4;
    QPushButton *saveBtn_4;
    QSpacerItem *horizontalSpacer_58;
    QVBoxLayout *verticalLayout_34;
    QVBoxLayout *verticalLayout_35;
    QtCharts::QChartView *chartMonitor_5;
    QHBoxLayout *horizontalLayout_35;
    QSpacerItem *horizontalSpacer_59;
    QLabel *label_45;
    QLineEdit *totalCnHnEdit_4;
    QLabel *label_46;
    QLineEdit *totalCnEdit_4;
    QPushButton *clearBtn_5;
    QPushButton *saveBtn_5;
    QSpacerItem *horizontalSpacer_60;
    QVBoxLayout *verticalLayout_36;
    QtCharts::QChartView *chartMonitor_6;
    QHBoxLayout *horizontalLayout_36;
    QSpacerItem *horizontalSpacer_61;
    QLabel *label_47;
    QLineEdit *O2Edit_4;
    QLabel *label_48;
    QLineEdit *N2Edit_4;
    QPushButton *clearBtn_6;
    QPushButton *saveBtn_6;
    QSpacerItem *horizontalSpacer_62;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName(QStringLiteral("Dialog"));
        Dialog->resize(1600, 900);
        verticalLayout_37 = new QVBoxLayout(Dialog);
        verticalLayout_37->setObjectName(QStringLiteral("verticalLayout_37"));
        horizontalLayout_32 = new QHBoxLayout();
        horizontalLayout_32->setObjectName(QStringLiteral("horizontalLayout_32"));
        saveAllButton_4 = new QPushButton(Dialog);
        saveAllButton_4->setObjectName(QStringLiteral("saveAllButton_4"));

        horizontalLayout_32->addWidget(saveAllButton_4);

        horizontalSpacer_55 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_32->addItem(horizontalSpacer_55);

        clearAllButton_4 = new QPushButton(Dialog);
        clearAllButton_4->setObjectName(QStringLiteral("clearAllButton_4"));

        horizontalLayout_32->addWidget(clearAllButton_4);


        verticalLayout_37->addLayout(horizontalLayout_32);

        horizontalLayout_28 = new QHBoxLayout();
        horizontalLayout_28->setObjectName(QStringLiteral("horizontalLayout_28"));
        verticalLayout_28 = new QVBoxLayout();
        verticalLayout_28->setObjectName(QStringLiteral("verticalLayout_28"));
        chartMonitor_1 = new QtCharts::QChartView(Dialog);
        chartMonitor_1->setObjectName(QStringLiteral("chartMonitor_1"));

        verticalLayout_28->addWidget(chartMonitor_1);

        horizontalLayout_29 = new QHBoxLayout();
        horizontalLayout_29->setObjectName(QStringLiteral("horizontalLayout_29"));
        horizontalSpacer_49 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_29->addItem(horizontalSpacer_49);

        label_37 = new QLabel(Dialog);
        label_37->setObjectName(QStringLiteral("label_37"));
        QFont font;
        font.setPointSize(11);
        label_37->setFont(font);

        horizontalLayout_29->addWidget(label_37);

        CH4Edit_4 = new QLineEdit(Dialog);
        CH4Edit_4->setObjectName(QStringLiteral("CH4Edit_4"));

        horizontalLayout_29->addWidget(CH4Edit_4);

        label_38 = new QLabel(Dialog);
        label_38->setObjectName(QStringLiteral("label_38"));
        label_38->setFont(font);

        horizontalLayout_29->addWidget(label_38);

        C2H6Edit_4 = new QLineEdit(Dialog);
        C2H6Edit_4->setObjectName(QStringLiteral("C2H6Edit_4"));

        horizontalLayout_29->addWidget(C2H6Edit_4);

        clearBtn1 = new QPushButton(Dialog);
        clearBtn1->setObjectName(QStringLiteral("clearBtn1"));
        clearBtn1->setFont(font);

        horizontalLayout_29->addWidget(clearBtn1);

        saveBtn1 = new QPushButton(Dialog);
        saveBtn1->setObjectName(QStringLiteral("saveBtn1"));
        saveBtn1->setFont(font);

        horizontalLayout_29->addWidget(saveBtn1);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_29->addItem(horizontalSpacer_4);


        verticalLayout_28->addLayout(horizontalLayout_29);


        horizontalLayout_28->addLayout(verticalLayout_28);

        verticalLayout_29 = new QVBoxLayout();
        verticalLayout_29->setObjectName(QStringLiteral("verticalLayout_29"));
        chartMonitor_2 = new QtCharts::QChartView(Dialog);
        chartMonitor_2->setObjectName(QStringLiteral("chartMonitor_2"));

        verticalLayout_29->addWidget(chartMonitor_2);

        horizontalLayout_30 = new QHBoxLayout();
        horizontalLayout_30->setObjectName(QStringLiteral("horizontalLayout_30"));
        horizontalSpacer_50 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_30->addItem(horizontalSpacer_50);

        label_39 = new QLabel(Dialog);
        label_39->setObjectName(QStringLiteral("label_39"));
        label_39->setFont(font);

        horizontalLayout_30->addWidget(label_39);

        C2H2Edit_4 = new QLineEdit(Dialog);
        C2H2Edit_4->setObjectName(QStringLiteral("C2H2Edit_4"));

        horizontalLayout_30->addWidget(C2H2Edit_4);

        label_40 = new QLabel(Dialog);
        label_40->setObjectName(QStringLiteral("label_40"));
        label_40->setFont(font);

        horizontalLayout_30->addWidget(label_40);

        C2H4Edit_4 = new QLineEdit(Dialog);
        C2H4Edit_4->setObjectName(QStringLiteral("C2H4Edit_4"));

        horizontalLayout_30->addWidget(C2H4Edit_4);

        clearBtn_2 = new QPushButton(Dialog);
        clearBtn_2->setObjectName(QStringLiteral("clearBtn_2"));
        clearBtn_2->setFont(font);

        horizontalLayout_30->addWidget(clearBtn_2);

        saveBtn_2 = new QPushButton(Dialog);
        saveBtn_2->setObjectName(QStringLiteral("saveBtn_2"));
        saveBtn_2->setFont(font);

        horizontalLayout_30->addWidget(saveBtn_2);

        horizontalSpacer_51 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_30->addItem(horizontalSpacer_51);


        verticalLayout_29->addLayout(horizontalLayout_30);


        horizontalLayout_28->addLayout(verticalLayout_29);

        verticalLayout_30 = new QVBoxLayout();
        verticalLayout_30->setObjectName(QStringLiteral("verticalLayout_30"));
        verticalLayout_31 = new QVBoxLayout();
        verticalLayout_31->setObjectName(QStringLiteral("verticalLayout_31"));
        chartMonitor_3 = new QtCharts::QChartView(Dialog);
        chartMonitor_3->setObjectName(QStringLiteral("chartMonitor_3"));

        verticalLayout_31->addWidget(chartMonitor_3);


        verticalLayout_30->addLayout(verticalLayout_31);

        horizontalLayout_31 = new QHBoxLayout();
        horizontalLayout_31->setObjectName(QStringLiteral("horizontalLayout_31"));
        horizontalSpacer_52 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_31->addItem(horizontalSpacer_52);

        label_41 = new QLabel(Dialog);
        label_41->setObjectName(QStringLiteral("label_41"));
        label_41->setFont(font);

        horizontalLayout_31->addWidget(label_41);

        COEdit_4 = new QLineEdit(Dialog);
        COEdit_4->setObjectName(QStringLiteral("COEdit_4"));

        horizontalLayout_31->addWidget(COEdit_4);

        label_42 = new QLabel(Dialog);
        label_42->setObjectName(QStringLiteral("label_42"));
        label_42->setFont(font);

        horizontalLayout_31->addWidget(label_42);

        CO2Edit_4 = new QLineEdit(Dialog);
        CO2Edit_4->setObjectName(QStringLiteral("CO2Edit_4"));

        horizontalLayout_31->addWidget(CO2Edit_4);

        clearBtn_3 = new QPushButton(Dialog);
        clearBtn_3->setObjectName(QStringLiteral("clearBtn_3"));
        clearBtn_3->setFont(font);

        horizontalLayout_31->addWidget(clearBtn_3);

        saveBtn_3 = new QPushButton(Dialog);
        saveBtn_3->setObjectName(QStringLiteral("saveBtn_3"));
        saveBtn_3->setFont(font);

        horizontalLayout_31->addWidget(saveBtn_3);

        horizontalSpacer_53 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_31->addItem(horizontalSpacer_53);


        verticalLayout_30->addLayout(horizontalLayout_31);


        horizontalLayout_28->addLayout(verticalLayout_30);

        horizontalLayout_28->setStretch(0, 1);
        horizontalLayout_28->setStretch(1, 1);
        horizontalLayout_28->setStretch(2, 1);

        verticalLayout_37->addLayout(horizontalLayout_28);

        horizontalLayout_33 = new QHBoxLayout();
        horizontalLayout_33->setObjectName(QStringLiteral("horizontalLayout_33"));
        verticalLayout_32 = new QVBoxLayout();
        verticalLayout_32->setObjectName(QStringLiteral("verticalLayout_32"));
        verticalLayout_33 = new QVBoxLayout();
        verticalLayout_33->setObjectName(QStringLiteral("verticalLayout_33"));
        chartMonitor_4 = new QtCharts::QChartView(Dialog);
        chartMonitor_4->setObjectName(QStringLiteral("chartMonitor_4"));

        verticalLayout_33->addWidget(chartMonitor_4);


        verticalLayout_32->addLayout(verticalLayout_33);

        horizontalLayout_34 = new QHBoxLayout();
        horizontalLayout_34->setObjectName(QStringLiteral("horizontalLayout_34"));
        horizontalSpacer_57 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_34->addItem(horizontalSpacer_57);

        label_43 = new QLabel(Dialog);
        label_43->setObjectName(QStringLiteral("label_43"));
        label_43->setFont(font);

        horizontalLayout_34->addWidget(label_43);

        H2Edit_4 = new QLineEdit(Dialog);
        H2Edit_4->setObjectName(QStringLiteral("H2Edit_4"));

        horizontalLayout_34->addWidget(H2Edit_4);

        label_44 = new QLabel(Dialog);
        label_44->setObjectName(QStringLiteral("label_44"));
        label_44->setFont(font);

        horizontalLayout_34->addWidget(label_44);

        CnEdit_4 = new QLineEdit(Dialog);
        CnEdit_4->setObjectName(QStringLiteral("CnEdit_4"));

        horizontalLayout_34->addWidget(CnEdit_4);

        clearBtn_4 = new QPushButton(Dialog);
        clearBtn_4->setObjectName(QStringLiteral("clearBtn_4"));
        clearBtn_4->setFont(font);

        horizontalLayout_34->addWidget(clearBtn_4);

        saveBtn_4 = new QPushButton(Dialog);
        saveBtn_4->setObjectName(QStringLiteral("saveBtn_4"));
        saveBtn_4->setFont(font);

        horizontalLayout_34->addWidget(saveBtn_4);

        horizontalSpacer_58 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_34->addItem(horizontalSpacer_58);


        verticalLayout_32->addLayout(horizontalLayout_34);


        horizontalLayout_33->addLayout(verticalLayout_32);

        verticalLayout_34 = new QVBoxLayout();
        verticalLayout_34->setObjectName(QStringLiteral("verticalLayout_34"));
        verticalLayout_35 = new QVBoxLayout();
        verticalLayout_35->setObjectName(QStringLiteral("verticalLayout_35"));
        chartMonitor_5 = new QtCharts::QChartView(Dialog);
        chartMonitor_5->setObjectName(QStringLiteral("chartMonitor_5"));

        verticalLayout_35->addWidget(chartMonitor_5);


        verticalLayout_34->addLayout(verticalLayout_35);

        horizontalLayout_35 = new QHBoxLayout();
        horizontalLayout_35->setObjectName(QStringLiteral("horizontalLayout_35"));
        horizontalSpacer_59 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_35->addItem(horizontalSpacer_59);

        label_45 = new QLabel(Dialog);
        label_45->setObjectName(QStringLiteral("label_45"));
        label_45->setFont(font);

        horizontalLayout_35->addWidget(label_45);

        totalCnHnEdit_4 = new QLineEdit(Dialog);
        totalCnHnEdit_4->setObjectName(QStringLiteral("totalCnHnEdit_4"));

        horizontalLayout_35->addWidget(totalCnHnEdit_4);

        label_46 = new QLabel(Dialog);
        label_46->setObjectName(QStringLiteral("label_46"));
        label_46->setFont(font);

        horizontalLayout_35->addWidget(label_46);

        totalCnEdit_4 = new QLineEdit(Dialog);
        totalCnEdit_4->setObjectName(QStringLiteral("totalCnEdit_4"));

        horizontalLayout_35->addWidget(totalCnEdit_4);

        clearBtn_5 = new QPushButton(Dialog);
        clearBtn_5->setObjectName(QStringLiteral("clearBtn_5"));
        clearBtn_5->setFont(font);

        horizontalLayout_35->addWidget(clearBtn_5);

        saveBtn_5 = new QPushButton(Dialog);
        saveBtn_5->setObjectName(QStringLiteral("saveBtn_5"));
        saveBtn_5->setFont(font);

        horizontalLayout_35->addWidget(saveBtn_5);

        horizontalSpacer_60 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_35->addItem(horizontalSpacer_60);


        verticalLayout_34->addLayout(horizontalLayout_35);


        horizontalLayout_33->addLayout(verticalLayout_34);

        verticalLayout_36 = new QVBoxLayout();
        verticalLayout_36->setObjectName(QStringLiteral("verticalLayout_36"));
        chartMonitor_6 = new QtCharts::QChartView(Dialog);
        chartMonitor_6->setObjectName(QStringLiteral("chartMonitor_6"));

        verticalLayout_36->addWidget(chartMonitor_6);

        horizontalLayout_36 = new QHBoxLayout();
        horizontalLayout_36->setObjectName(QStringLiteral("horizontalLayout_36"));
        horizontalSpacer_61 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_36->addItem(horizontalSpacer_61);

        label_47 = new QLabel(Dialog);
        label_47->setObjectName(QStringLiteral("label_47"));
        label_47->setFont(font);

        horizontalLayout_36->addWidget(label_47);

        O2Edit_4 = new QLineEdit(Dialog);
        O2Edit_4->setObjectName(QStringLiteral("O2Edit_4"));

        horizontalLayout_36->addWidget(O2Edit_4);

        label_48 = new QLabel(Dialog);
        label_48->setObjectName(QStringLiteral("label_48"));
        label_48->setFont(font);

        horizontalLayout_36->addWidget(label_48);

        N2Edit_4 = new QLineEdit(Dialog);
        N2Edit_4->setObjectName(QStringLiteral("N2Edit_4"));

        horizontalLayout_36->addWidget(N2Edit_4);

        clearBtn_6 = new QPushButton(Dialog);
        clearBtn_6->setObjectName(QStringLiteral("clearBtn_6"));
        clearBtn_6->setFont(font);

        horizontalLayout_36->addWidget(clearBtn_6);

        saveBtn_6 = new QPushButton(Dialog);
        saveBtn_6->setObjectName(QStringLiteral("saveBtn_6"));
        saveBtn_6->setFont(font);

        horizontalLayout_36->addWidget(saveBtn_6);

        horizontalSpacer_62 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_36->addItem(horizontalSpacer_62);


        verticalLayout_36->addLayout(horizontalLayout_36);


        horizontalLayout_33->addLayout(verticalLayout_36);

        horizontalLayout_33->setStretch(0, 1);
        horizontalLayout_33->setStretch(1, 1);
        horizontalLayout_33->setStretch(2, 1);

        verticalLayout_37->addLayout(horizontalLayout_33);


        retranslateUi(Dialog);

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        Dialog->setWindowTitle(QApplication::translate("Dialog", "\345\216\206\345\217\262\346\225\260\346\215\256", Q_NULLPTR));
        saveAllButton_4->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230\345\205\250\351\203\250", Q_NULLPTR));
        clearAllButton_4->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\345\205\250\351\203\250", Q_NULLPTR));
        label_37->setText(QApplication::translate("Dialog", "CH4(ppm)\357\274\232", Q_NULLPTR));
        label_38->setText(QApplication::translate("Dialog", "C2H6(ppm)\357\274\232", Q_NULLPTR));
        clearBtn1->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        saveBtn1->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_39->setText(QApplication::translate("Dialog", "C2H2(ppm)\357\274\232", Q_NULLPTR));
        label_40->setText(QApplication::translate("Dialog", "C2H4(ppm)\357\274\232", Q_NULLPTR));
        clearBtn_2->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        saveBtn_2->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_41->setText(QApplication::translate("Dialog", "CO(ppm)\357\274\232", Q_NULLPTR));
        label_42->setText(QApplication::translate("Dialog", "CO2(ppm)\357\274\232", Q_NULLPTR));
        clearBtn_3->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        saveBtn_3->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_43->setText(QApplication::translate("Dialog", "H2(ppm)\357\274\232", Q_NULLPTR));
        label_44->setText(QApplication::translate("Dialog", "\345\244\232\347\242\263(ppm)\357\274\232", Q_NULLPTR));
        clearBtn_4->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        saveBtn_4->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_45->setText(QApplication::translate("Dialog", "\346\200\273\347\203\203(ppm)\357\274\232", Q_NULLPTR));
        label_46->setText(QApplication::translate("Dialog", "\346\200\273\347\242\263(ppm)\357\274\232", Q_NULLPTR));
        clearBtn_5->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        saveBtn_5->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230", Q_NULLPTR));
        label_47->setText(QApplication::translate("Dialog", "N2(ppm)\357\274\232", Q_NULLPTR));
        label_48->setText(QApplication::translate("Dialog", "O2(ppm)\357\274\232", Q_NULLPTR));
        clearBtn_6->setText(QApplication::translate("Dialog", "\346\270\205\351\231\244\346\233\262\347\272\277", Q_NULLPTR));
        saveBtn_6->setText(QApplication::translate("Dialog", "\344\277\235\345\255\230", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HISTORYDATADIALOG_H
