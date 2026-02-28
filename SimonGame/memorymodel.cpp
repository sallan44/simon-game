#include "memorymodel.h"
#include <QTimer>
#include <QDebug>
#include <cstdlib> // for random calls
#include <ctime>   // for setting random seed based on time

// ----------------------------------------------------------------------------
// CONSTRUCTORS
// ----------------------------------------------------------------------------
MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {
    std::srand(std::time(nullptr));
}

// ----------------------------------------------------------------------------
// METHODS
// ----------------------------------------------------------------------------
void MemoryModel::displaySequence(){
    int totalDelay = 0;

    for (Color light : lightUpOrder){
        QTimer::singleShot(totalDelay, this, [this, light]()
                           {
                               emit flashColor(light);
                           });
        totalDelay += delay;
    }

    QTimer::singleShot(totalDelay, this, [this]()
                       {
                           index = 0;
                           state = State::LISTENING;
                           emit enableButtons();
                       });
}

// ----------------------------------------------------------------------------
// SLOTS
// ----------------------------------------------------------------------------
void MemoryModel::startGame(){
    lightUpOrder.clear();
    lightUpOrder.push_back(static_cast<Color>(std::rand() % 2));
    index = 0;
    score = 0;
    playSequence();
}

void MemoryModel::playSequence(){
    state = State::DISPLAYING_SEQUENCE;
    displaySequence();
}

void MemoryModel::handleInput(MemoryModel::Color color){
    qDebug() << "Color: " << color;
    if(state != State::LISTENING) return; // if we're not listening for input, then do nothing.
    if(lightUpOrder.at(index) != color) {
        state = State::GAME_OVER;
        qDebug() << "Game Over";
        return;
    }
    // if we've hit the end of the round, restart with new seq
    if(index == (int)lightUpOrder.size()-1) {
        //add new random light to sequence
        int randomNumber = std::rand() % 2;
        lightUpOrder.push_back(static_cast<Color>(randomNumber));

        score++;
        index = 0; //reset index
        emit nextSequence();
    } 
    else index++;
}

// void MemoryModel::gameOver(){

    //add some sort of message to screen

    //may not even need to clear memory because I'm not sure if spec says we should be able to click start again or not
    //lightUpOrder.erase(lightUpOrder.begin() + 4, lightUpOrder.end());
    //could just use this if we want to clear entire thing
    //lightUpOrder.clear();
// }
