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
    std::vector<int> lightUpOrder = {0,1,0};
    int index = 0;
    //std::function<void()>

public:

    MemoryModel(QObject * parent = nullptr);

    void clearMemory();

public slots:
    void addToSequence();
    void handleRedClick();
    void handleBlueClick();

    void lightBlueButton();

    void lightRedButton();

public signals:
    void gameOver();

};

#endif // MEMORYMODEL_H
