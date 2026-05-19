#include "mainwindow.h"
#include <QApplication>
#include <Windows.h>
#include <QtGui>
#include <QFrame>
#include <QSplashScreen>
#include <QPixmap>
#include <QTextCodec>


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    QTextCodec::setCodecForLocale(QTextCodec::codecForName("UTF-8"));
    QPixmap pixmap("Images/Welcome.png");
    QSplashScreen screen(pixmap);
    screen.show();
    QThread::sleep(5);

    MainWindow w;
    w.show();

    return a.exec();
}
