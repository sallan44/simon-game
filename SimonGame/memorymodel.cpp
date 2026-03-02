#include "memorymodel.h"
#include <QTimer>
#include <QDebug>
#include <cstdlib>
#include <ctime>
#include <cmath>

// ----------------------------------------------------------------------------
// CONSTRUCTORS
// ----------------------------------------------------------------------------
MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {
    std::srand(std::time(nullptr));
    correctClickSound.setSource(QUrl("/sounds/correct.wav"));
    qDebug() << correctClickSound.isLoaded();
    wrongClickSound.setSource(QUrl("qrc:/sounds/wrong.wav"));
    correctClickSound.setVolume(0.5f);
    wrongClickSound.setVolume(0.5f);
}

// ----------------------------------------------------------------------------
// SLOTS
// ----------------------------------------------------------------------------
void MemoryModel::startGame(){
    correctClickSound.play();
    lightUpOrder.clear();
    lightUpOrder.push_back(static_cast<Color>(std::rand() % 2));
    index = 0;
    score = 0;
    delay = 1000;
    displaySequence();
}

void MemoryModel::handleInput(MemoryModel::Color color){
    if(state != State::LISTENING) return; // if we're not listening for input, then do nothing.
    // if the user chose the wrong input
    if(lightUpOrder.at(index) != color) {
        state = State::GAME_OVER;
        emit gameOver();
        return;
    }
    // if we've hit the end of the round, restart with new seq
    if(index == (int)lightUpOrder.size()-1) {
        // Show the completed round before resetting progress for the next round.
        setProgressHelper();
        addToSequence();
        score++;
        index = 0;
        QTimer::singleShot(500, this, [this]() { displaySequence(); });
    } 
    else {
        setProgressHelper();
        index++;
    }
}

void MemoryModel::displaySequence(){
    emit setProgress(0);
    emit nextSequence();
    state = State::DISPLAYING_SEQUENCE;

    delay *= 0.90; //speeds up speed every round
    int totalDelay = 0;

    for (Color light : lightUpOrder){
        QTimer::singleShot(totalDelay, this, [this, light]() {
           emit flashColor(light);
        });
        totalDelay += delay;
    }

    index = 0;
    state = State::LISTENING;
    emit postSequence();
}

// ----------------------------------------------------------------------------
// METHODS
// ----------------------------------------------------------------------------
void MemoryModel::setProgressHelper(){
    double progress = std::round((static_cast<double>(index+1) / lightUpOrder.size()) * 100);
    emit setProgress(static_cast<int>(progress));
}

void MemoryModel::addToSequence(){
    int randomNumber = std::rand() % 2;
    lightUpOrder.push_back(static_cast<Color>(randomNumber));
}
