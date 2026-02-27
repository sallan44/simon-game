#ifndef MEMORYMODEL_H
#define MEMORYMODEL_H

#include <vector>
#include <functional>
#include <QObject>

/**
 * @brief Stores memory for both light sequence and user clicks in Simon Game.
 * Compares user's clicks when it's their turn and switches to game over screen upon messing up.
 */
class MemoryModel : public QObject
{
    Q_OBJECT

private:

    //vector to store history of lights in sequence (first five hard-coded for now)
    std::vector<int> lightUpOrder = {0, 1, 0, 0, 1};

    //Stored index to compare user clicks
    int index = 0;

public:

    /**
     * @brief Constuctor
     * @param parent QObject The Model inherits from to allow access for signals and slots
     */
    MemoryModel(QObject * parent = nullptr);

public slots:

    /**
     * @brief Checks when user clicking red button matches next slot in light history
     */
    void handleRedClick();

    /**
     * @brief Checks when user clicking blue button matches next slot in light history
     */
    void handleBlueClick();

    /**
     * @brief Loops through item in the memory vector instance and calls another slot using a QTImer
     * to emit a signal for flashing the light sequence on the screen
     */
    void getFlashes();

    /**
     * @brief Slot for calling flashRed signal for view
     */
    void callFlashRed();

    /**
     * @brief Slot for calling flashBlue signal for view
     */
    void callFlashBlue();


signals:
    //void gameOver();

    /**
     * @brief Calls next sequence to the view
     */
    void nextSequence();

    /**
     * @brief Enables buttons for use after sequence flashes
     */
    void enableButtons();

    /**
     * @brief Signals view to flash red light during sequence
     */
    void flashRed();

    /**
     * @brief Signals view to flash blue light during sequence
     */
    void flashBlue();

    /**
     * @brief Resets light memmory when user messes up
     */
    // void gameOver();

};

#endif // MEMORYMODEL_H
