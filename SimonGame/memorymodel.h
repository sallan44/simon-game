#ifndef MEMORYMODEL_H
#define MEMORYMODEL_H

#include <vector>
#include <functional>
#include <QObject>

class MemoryModel : public QObject
{
    Q_OBJECT

private:
    std::vector<std::function<void()>> lightUpOrder;

public:

    MemoryModel(QObject * parent = nullptr);

    void clickBlueButton();

    void clickRedButton();

    void addToSequence(std::function<void()>);

    void clearMemory();

};

#endif // MEMORYMODEL_H
