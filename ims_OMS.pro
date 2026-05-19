#-------------------------------------------------
#
# Project created by QtCreator 2024-12-13T17:21:53
#
#-------------------------------------------------

QT       += core gui charts serialport network sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = ims_OMS
TEMPLATE = app
RC_ICONS = Images/logo.ico

# The following define makes your compiler emit warnings if you use
# any feature of Qt which as been marked as deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# You can also make your code fail to compile if you use deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0


SOURCES += \
    config/settingfile.cpp \
    main.cpp \
    mainwindow.cpp \
    SqliteOperator.cpp \
    SwitchButton.cpp \
    serial/electricserialport.cpp \
    serial/massserialport.cpp \
    serial/slaveserialport.cpp \
    serial/tcpclient.cpp \
    log/logs.cpp \
    Devicedialog.cpp \
    HistoryDataDialog.cpp \
    runingcontraldialog.cpp \
    runlog_dialog.cpp\
    SettingDialog.cpp \
    systemSettingDialog.cpp \
    worker/ScanMapThread.cpp

HEADERS += \
    config/settingsfile.h \
    mainwindow.h \
    SqliteOperator.h \
    SwitchButton.h \
    serial/electricserialport.h \
    serial/massserialport.h \
    serial/slaveserialport.h \
    serial/tcpclient.h \
    log/logs.h \
    Devicedialog.h \
    HistoryDataDialog.h \
    runingcontraldialog.h \
    runlog_dialog.h \
    config/settingsfile.h \
    debug/moc_predefs.h \
    log/logs.h \
    SettingDialog.h \
    systemSettingDialog.h \
    worker/ScanMapThread.h

FORMS += \
        mainwindow.ui \
    devicedialog.ui \
    HistoryDataDialog.ui \
    runingcontraldialog.ui \
    runlog_dialog.ui \
    settingDialog.ui \
    systemsettingdialog.ui

DISTFILES += \
    Images/runContral.jpg \
    Images/runLog.jpg \
    Images/SystemSetting.jpg \
    Images/historyData.png \
    Images/logo.png \
    Images/logos.png \
    Images/MainWindow.png \
    Images/stateData.png \
    Images/Welcome.png \


RESOURCES += \
    icons.qrc
