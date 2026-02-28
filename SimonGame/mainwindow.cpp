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
            &MemoryModel::startGame);

    connect(this,
            &MainWindow::colorSelected,
            model,
            &MemoryModel::handleInput);

    //handles checking user input for red click
    connect(ui->redButton,
            &QPushButton::clicked,
            this,
            [this] ()
            {
                emit colorSelected(MemoryModel::RED);
            });

    //handles checking user input for blue click
    connect(ui->blueButton,
            &QPushButton::clicked,
            this,
            [this] ()
            {
                emit colorSelected(MemoryModel::BLUE);
            });

    //handles start of next sequence after user get it correct
    connect(model,
            &MemoryModel::nextSequence,
            model,
            &MemoryModel::playSequence);

    // disables buttons when next sequence starts flashing
    // connect(model,
    //         &MemoryModel::nextSequence,
    //         this,
    //         [this] ()
    //         {
    //             ui->redButton->setEnabled(false);
    //             ui->blueButton->setEnabled(false);
    //         });

    connect(model,
            &MemoryModel::flashColor,
            this,
            &MainWindow::flashColor);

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

void MainWindow::flashColor(MemoryModel::Color color) {
    QPushButton *button = (color == MemoryModel::RED) ? ui->redButton : ui->blueButton;
    const QString baseColor = (color == MemoryModel::RED) ? "red" : "blue";
    const int flashDuration = model->getDelay() / 2;

    button->setStyleSheet("background-color: yellow");
    QTimer::singleShot(flashDuration, this, [button, baseColor]()
    {
        button->setStyleSheet("background-color: " + baseColor);
    });
}

MainWindow::~MainWindow()
{
    delete ui;
    delete model;
}
