#ifndef MEMORYMODEL_H
#define MEMORYMODEL_H

#include <vector>
#include <functional>
#include <QObject>

class MemoryModel : public QObject
{
    Q_OBJECT

private:
    // first scenario add red slot and blue slot x2
    //
    std::vector<int> lightUpOrder;
    //std::function<void()>

public:

    MemoryModel(QObject * parent = nullptr);

    void clearMemory();

public slots:
    void addToSequence();

    void lightBlueButton();

    void lightRedButton();

};

#endif // MEMORYMODEL_H
