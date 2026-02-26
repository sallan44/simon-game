#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QTimer>
#include <iostream>

MainWindow::MainWindow(QWidget * parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);
    model = new MemoryModel();
    // connect(ui->redButton,
    //         &QPushButton::clicked,
    //         model,
    //         &MemoryModel::addToSequence);
    connect(ui->redButton,
            &QPushButton::clicked,
            model,
            &MemoryModel::handleRedClick);
    connect(ui->blueButton,
            &QPushButton::clicked,
            model,
            &MemoryModel::handleBlueClick);

}

MainWindow::~MainWindow()
{
    delete ui;
    delete model;
}
