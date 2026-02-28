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
    lightUpOrder.push_back(static_cast<Color>((std::rand()%2)-1)); // start with a sequence of size 1 with random number of 1 or 0
}

// ----------------------------------------------------------------------------
// METHODS
// ----------------------------------------------------------------------------
void MemoryModel::displaySequence(){
    for (Color light : lightUpOrder){
        if (light == Color::RED){
            QTimer::singleShot(delay, this, [this](){ emit flashColor(Color::RED); });
        } else {
            QTimer::singleShot(delay, this, [this](){ emit flashColor(Color::BLUE); });
        }
    }
}

// ----------------------------------------------------------------------------
// SLOTS
// ----------------------------------------------------------------------------
void MemoryModel::startGame(){
    if(state != State::GAME_OVER) return; // only start game if it's not started.
    state = State::DISPLAYING_SEQUENCE;
    displaySequence();
}

void MemoryModel::handleInput(MemoryModel::Color color){
    qDebug() << "Color: " << color;
    if(state != State::LISTENING) return; // if we're not listening for input, then do nothing.
    if(lightUpOrder.at(index) != color) {
        state = State::GAME_OVER;
        qDebug() << "Game Over";
    }
    // if we've hit the end of the round, restart with new seq
    if(index == (int)lightUpOrder.size()-1) {
        //add new random light to sequence
        int randomNumber = std::rand() % 2;
        lightUpOrder.push_back(static_cast<Color>(randomNumber));

        index = 0; //reset index
        state = State::DISPLAYING_SEQUENCE;
        emit nextSequence();
    } 
    else index++; // else, proceed.
}

// void MemoryModel::gameOver(){

    //add some sort of message to screen

    //may not even need to clear memory because I'm not sure if spec says we should be able to click start again or not
    //lightUpOrder.erase(lightUpOrder.begin() + 4, lightUpOrder.end());
    //could just use this if we want to clear entire thing
    //lightUpOrder.clear();
// }
