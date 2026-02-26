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

    void addToSequence(int randInt);

public:

    MemoryModel(QObject * parent = nullptr);

    void clearMemory();

public slots:
    void handleRedClick();
    void handleBlueClick();
    void updateRed();
    void updateBlue();

signals:
    void gameOver();

    void flashRed();

    void flashBlue();

};

#endif // MEMORYMODEL_H
