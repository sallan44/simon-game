#ifndef MEMORYMODEL_H
#define MEMORYMODEL_H

#include <vector>
#include <functional>

class MemoryModel
{
    std::vector<std::function<void()>> lightUpOrder;

public:

    MemoryModel();

    void clickBlueButton();

    void clickRedButton();

    void addToSequence(std::function<void()>);

    void clearMemory();

};

#endif // MEMORYMODEL_H
