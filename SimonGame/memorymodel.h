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
    std::vector<std::function<void()>> lightUpOrder;

public:

    MemoryModel(QObject * parent = nullptr);

    void addToSequence(std::function<void()>);

    void clearMemory();

public slots:
    void lightBlueButton();

    void lightRedButton();

};

#endif // MEMORYMODEL_H
