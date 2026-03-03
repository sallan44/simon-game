#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QTimer>
#include <QSoundEffect>
#include <QUrl>

//TODO: make look good
//TODO: Add twist (audio?)
MainWindow::MainWindow(QWidget * parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);
    ui->redButton->setEnabled(false);
    ui->blueButton->setEnabled(false);
    model = new MemoryModel();
    ui->progressBar->setRange(0,100);
    ui->progressBar->setValue(0);
    ui->gameStateLabel->setText("");

    // setup audio for endgame
    wrongSound.setSource(QUrl("qrc:/sounds/wrong.wav"));
    wrongSound.setVolume(1.0);
    // setup audio for correct choices
    correctSound.setSource(QUrl("qrc:/sounds/correct.wav"));
    correctSound.setVolume(1.0);

    //starts first sequence when clicking start
    connect(ui->startButton,
            &QPushButton::clicked,
            model,
            &MemoryModel::startGame);

    // disables start button on press
    connect(ui->startButton,
            &QPushButton::clicked,
            model,
            [this](){
                ui->gameStateLabel->setText("");
                ui->startButton->setDisabled(true);
            });

    //handles game ending
    connect(model,
            &MemoryModel::gameOver,
            this,
            &MainWindow::handleGameOver);

    connect(this,
            &MainWindow::colorSelected,
            model,
            &MemoryModel::handleInput);

    //handles checking user input for red click
    connect(ui->redButton,
            &QPushButton::pressed,
            this,
            [this] ()
            {
                ui->redButton->setStyleSheet("background-color: yellow");
            });

    connect(ui->redButton,
            &QPushButton::released,
            this,
            [this] () {
                ui->redButton->setStyleSheet("background-color: red");
                emit colorSelected(MemoryModel::RED);
            });

    //handles checking user input for blue click
    connect(ui->blueButton,
            &QPushButton::pressed,
            this,
            [this] () {
                ui->blueButton->setStyleSheet("background-color: yellow");
            });
    connect(ui->blueButton,
            &QPushButton::released,
            this,
            [this] () {
                ui->blueButton->setStyleSheet("background-color: blue");
                emit colorSelected(MemoryModel::BLUE);
            });

    //handles start of next sequence after correct user input
    connect(model,
            &MemoryModel::nextSequence,
            this,
            [this](){
                ui->redButton->setDisabled(true);
                ui->blueButton->setDisabled(true);
            });

    connect(model,
            &MemoryModel::postSequence,
            this,
            [this](){
                ui->redButton->setEnabled(true);
                ui->blueButton->setEnabled(true);
            });

    connect(model,
            &MemoryModel::flashColor,
            this,
            &MainWindow::flashColor);

    connect(model,
            &MemoryModel::setProgress,
            this,
            [this](int value){
                ui->progressBar->setValue(value);
            });

    connect(model,
            &MemoryModel::successfulChoice,
            this,
            [this](){
                qDebug() << "correct sound should play";
                correctSound.play();
            });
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

void MainWindow::handleGameOver(){
    QFont font = ui->gameStateLabel->font();
    font.setPointSize(50);
    ui->gameStateLabel->setFont(font);
    ui->gameStateLabel->setText("Game Over!");
    ui->progressBar->setValue(0);
    ui->startButton->setEnabled(true);
    ui->blueButton->setDisabled(true);
    ui->redButton->setDisabled(true);
    wrongSound.play();
}

MainWindow::~MainWindow()
{
    delete ui;
    delete model;
}

