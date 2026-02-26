#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QTimer>
#include <random>
#include <iostream>

MainWindow::MainWindow(QWidget * parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // seqSize = 4;
    // std::srand(std::time(nullptr)); // set the seed for the random number generator
    // listenForInput = false;
    connect(ui->redButton,
            &QPushButton::clicked,
            this,
            []() {
                std::cout << "Worked" << std::endl;
    });
}

// void MainWindow::startGame() {
//     generateSequence();
//     emitSequence();
//     listenForInput = true;
// }

// // TODO probably move this to model where
// void MainWindow::generateSequence() {

//     // TODO: what we want is in the model we will have some method like setSequence where we pass an int and it will just define the seq for us
// }

// void MainWindow::emitSequence() {
//     QTimer timer;
//     // This is where we need to understand if we're going to emit a array of signals or if we're going to use singleShot to call
//     // a slot after a predetermined time
// }

// // slot connected to the button
// void MainWindow::redButtonSlot() {
//     // if seq is running and we dont want input just return
//     if(!listenForInput) return;
//     // check if this input matches next in sequence of model
//     // will this return an int or different type?
//     int nextInSeq = model.nextInSequence();
//     // match against this nextInSeq value
//         // if !match ...
//         // if match ...
// }

// MainWindow::startGame() {
//     // set output sequence in model
        // set a predetermined size (start at 4) for sequence
        // set and array of random numbers (1 and 2) (maybe this is actually just a sequence of isPressed events)
        // pass this array to the model which decodes this into the vector array
//     // run output sequence with timers
        // TODO: QUESTION: Do we emit a signal or slot here? probably slot the does setEnabled()? Research this
        // TODO: I think we can just use one timer to run a list of signals. IS this true?
//     // listen for clicks
//     // onClick - compare with next in line of sequence
//     // if succcess
//         // listen for click
//     // if fail
//         // show end state
//         // clear mem
// }

MainWindow::~MainWindow()
{
    delete ui;
}
