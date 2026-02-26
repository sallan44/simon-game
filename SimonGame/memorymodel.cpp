#include "memorymodel.h"
#include <iostream>

MemoryModel::MemoryModel(QObject * parent) : QObject{parent} {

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
void MemoryModel::clearMemory(){
    // lightUpOrder.clear();
}

// int MemoryModel::sizeOf(){
//     return lightUpOrder.size();
// }
