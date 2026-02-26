#include "memorymodel.h"

MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {

}

void MemoryModel::clickBlueButton(){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::clickRedButton(){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::addToSequence(std::function<void()>){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::clearMemory(){
    // lightUpOrder.clear();
}
