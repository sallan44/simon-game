#include "memorymodel.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
// #include <random>

MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {
    std::srand(std::time(nullptr));
}

void MemoryModel::handleRedClick(){
    if(lightUpOrder.at(index) != 0) {
        emit MemoryModel::gameOver();
    }
    // if we've hit the end of the round, restart with new seq
    if(index == lightUpOrder.size()-1) {
        addToSequence((std::rand() % 2) -1);
        index=0;
    }

    //if not end of round and success then proceed
    //also remember to update progress bar
    index++;
}

void MemoryModel::handleBlueClick(){
    if(lightUpOrder.at(index) != 1) {
        emit MemoryModel::gameOver();
    }
    // if we've hit the end of the round, restart with new seq
    if(index == lightUpOrder.size()-1) {
        addToSequence((std::rand() % 2) -1);
        index=0;
    }

    //if not end of round and success then proceed
    //also remember to update progress bar
    index++;
}

void updateRed(){
    emit flashRed();
}

void updateBlue(){
    emit flashRed();
}

void MemoryModel::addToSequence(int randInt){
    //add signal/slot to memory vector for rememebring order
    lightUpOrder.push_back(randInt);
    std::cout << lightUpOrder.size() << std::endl;
}
