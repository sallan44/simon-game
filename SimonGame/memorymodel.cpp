#include "memorymodel.h"
#include <QTimer>
#include <iostream>
#include <cstdlib>
#include <ctime>

MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {
    std::srand(std::time(nullptr));
}

void MemoryModel::handleRedClick(){
    if(lightUpOrder.at(index) != 0) {
        std::cout << "Game Over" << std::endl;
        // emit gameOver();
    }
    // if we've hit the end of the round, restart with new seq
    if(index == (int)lightUpOrder.size()-1) {

        //add new random light to sequence
        std::srand(std::time(nullptr));
        int randBit = std::rand() % 2;
        lightUpOrder.push_back(randBit);
        //reset index
        index = 0;
        emit nextSequence();

    } else {
        //if not end of round and success then proceed
        //also remember to update progress bar
        index++;
    }
}

void MemoryModel::handleBlueClick(){
    if(lightUpOrder.at(index) != 1) {
        std::cout << "Game Over" << std::endl;
        // emit gameOver();
    }
    // if we've hit the end of the round, restart with new seq
    if(index == (int)lightUpOrder.size()-1) {

        //add new random light to sequence
        std::srand(std::time(nullptr));
        int randBit = std::rand() % 2;
        lightUpOrder.push_back(randBit);

        //reset index
        index = 0;
        emit nextSequence();

    } else {
        //if not end of round and success then proceed
        //also remember to update progress bar
        index++;
    }
}

void MemoryModel::getFlashes(){
    int delay = 0;

    for (auto light : lightUpOrder){

        if (light == 0){
            QTimer::singleShot(delay, this, &MemoryModel::callFlashRed);
        } else {
            QTimer::singleShot(delay, this, &MemoryModel::callFlashBlue);
        }

        //need to use something to change speed if timer here
        delay += 1000;
    }
    //emit enableButtons();
}

void MemoryModel::callFlashRed(){
    emit flashRed();
}

void MemoryModel::callFlashBlue(){
    emit flashBlue();
}

// void MemoryModel::gameOver(){

    //add some sort of message to screen

    //may not even need to clear memory because I'm not sure if spec says we should be able to click start again or not
    //lightUpOrder.erase(lightUpOrder.begin() + 4, lightUpOrder.end());
    //could just use this if we want to clear entire thing
    //lightUpOrder.clear();
// }
