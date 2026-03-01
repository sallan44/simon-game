#include "memorymodel.h"
#include <QTimer>
#include <QDebug>
#include <cstdlib> // for random calls
#include <ctime>   // for setting random seed based on time
#include <cmath>

// ----------------------------------------------------------------------------
// CONSTRUCTORS
// ----------------------------------------------------------------------------
MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {
    std::srand(std::time(nullptr));
}

// ----------------------------------------------------------------------------
// SLOTS
// ----------------------------------------------------------------------------
void MemoryModel::startGame(){
    lightUpOrder.clear();
    lightUpOrder.push_back(static_cast<Color>(std::rand() % 2));
    index = 0;
    score = 0;
    state = State::GAME_OVER;
    playSequence();
}

void MemoryModel::handleInput(MemoryModel::Color color){
    qDebug() << "Color: " << color;
    if(state != State::LISTENING) return; // if we're not listening for input, then do nothing.
    // if the user chose the wrong input
    if(lightUpOrder.at(index) != color) {
        state = State::GAME_OVER;
        emit gameOver();
        qDebug() << "Game Over";
        return;
    }
    // if we've hit the end of the round, restart with new seq
    if(index == (int)lightUpOrder.size()-1) {
        // Show the completed round before resetting progress for the next round.
        setProgressHelper();
        addToSequence();
        score++;
        index = 0;
        emit setProgress(0);
        playSequence();


    } 
    else {
        setProgressHelper();
        index++;
    }
}

void MemoryModel::playSequence(){
    state = State::DISPLAYING_SEQUENCE;
    emit nextSequence();
    QTimer::singleShot(sequenceStartDelay, this, &MemoryModel::displaySequence);
}

void MemoryModel::displaySequence(){
    int totalDelay = 0;

    for (Color light : lightUpOrder){
        QTimer::singleShot(totalDelay, this, [this, light]() {
           emit flashColor(light);
        });
        totalDelay += delay;
    }

    QTimer::singleShot(totalDelay + inputEnableDelay, this, [this]() {
       index = 0;
       state = State::LISTENING;
       emit postSequence();
    });
}

// ----------------------------------------------------------------------------
// METHODS
// ----------------------------------------------------------------------------
void MemoryModel::setProgressHelper(){
    double progress = std::round((static_cast<double>(index+1) / lightUpOrder.size()) * 100);
    qDebug() << "Progress: " << progress;
    emit setProgress(static_cast<int>(progress));
}

void MemoryModel::addToSequence(){
    int randomNumber = std::rand() % 2;
    qDebug() << "random number being pushed: " << randomNumber;
    lightUpOrder.push_back(static_cast<Color>(randomNumber));
}
