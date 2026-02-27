#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QTimer>
#include <iostream>

MainWindow::MainWindow(QWidget * parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);
    // ui->redButton->setEnabled(false);
    // ui->blueButton->setEnabled(false);
    model = new MemoryModel();

    //IDEA: don't forget to diable buttons when sequence is flashing

    //starts first sequence when clicking start
    connect(ui->startButton,
            &QPushButton::clicked,
            model,
            &MemoryModel::getFlashes);

    //handles checking user input for red click
    connect(ui->redButton,
            &QPushButton::clicked,
            model,
            &MemoryModel::handleRedClick);

    //handles checking user input for red click
    connect(ui->blueButton,
            &QPushButton::clicked,
            model,
            &MemoryModel::handleBlueClick);

    //handles start of next sequence after user get it correct
    connect(model,
            &MemoryModel::nextSequence,
            model,
            &MemoryModel::getFlashes);

    // disables buttons when next sequence starts flashing
    // connect(model,
    //         &MemoryModel::nextSequence,
    //         this,
    //         [this] ()
    //         {
    //             ui->redButton->setEnabled(false);
    //             ui->blueButton->setEnabled(false);
    //         });

    //model to view to flash light sequence (red)
    connect(model,
            &MemoryModel::flashRed,
            this,
            [this] ()
            {
                ui -> redButton -> setStyleSheet("background-color: yellow");
                //need to make time speed up here (this is how long it flashes on screen)
                QTimer::singleShot(500, this, [this]()
                {
                    ui -> redButton -> setStyleSheet("background-color: red");
                });
            });

    //model to view to flash light sequence (blue)
    connect(model,
            &MemoryModel::flashBlue,
            this,
            [this] ()
            {
                ui -> blueButton -> setStyleSheet("background-color: yellow");
                //need to make time speed up here (this is how long it flashes on screen)
                QTimer::singleShot(400, this, [this]()
                {
                    ui -> blueButton -> setStyleSheet("background-color: blue");
                });
            });

    // enables buttons when sequence is done flashing
    // connect(model,
    //         &MemoryModel::enableButtons,
    //         this,
    //         [this] ()
    //         {
    //             ui->redButton->setEnabled(true);
    //             ui->blueButton->setEnabled(true);
    //         });

}

MainWindow::~MainWindow()
{
    delete ui;
    delete model;
}
