/*
 * @Authors: Ian Smith and Sam Allan
 * @Date: 03/03/2026
 * @Repository: https://github.com/UofU-CS3505/cs3505-assignment6-sallan44
 * @Usernames: iansmith1112 and sallan44
 * @Description of creative element: For our creative element we added audio for each successful click and when the game ends. This taught us
 *  how to use resources in Qt and helped us understand how we can trigger that audio.
 */

#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.show();
    return a.exec();
}
