#include "memorymodel.h"
#include <iostream>

MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {

}

void MemoryModel::handleRedClick(){
    if(lightUpOrder.at(index) != 0) {
        emit MemoryModel::gameOver();
    }
    // if we've hit the end of the round, restart with new seq
    if(index < lightUpOrder.size()-1) {
        addToSequence();
        index=0;
    }

    //if not end of round and success then proceed
    index++;
}

void MemoryModel::handleBlueClick(){
    if(lightUpOrder.at(index) != 1) {
        // if error happens, emit gameOver signal
        std::cout<<"Error"<<std::endl;
    }
    // if(we've hit the end, successfully increment the round (emit success())
    if(index < lightUpOrder.size()-1) index++;

    //onSuccess, update progress bar
    std::cout<<index<<std::endl;

}

void MemoryModel::lightBlueButton(){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::lightRedButton(){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::addToSequence(){
    //add signal/slot to memory vector for rememebring order
    lightUpOrder.push_back(1);
    std::cout << lightUpOrder.size() << std::endl;
}
