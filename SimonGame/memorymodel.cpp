#include "memorymodel.h"

MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {

}

void MemoryModel::lightBlueButton(){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::lightRedButton(){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::addToSequence(std::function<void()>){
    //add signal/slot to memory vector for rememebring order
}

void MemoryModel::clearMemory(){
    // lightUpOrder.clear();
}

int MemoryModel::sizeOf(){
    return lightUpOrder.size();
}
