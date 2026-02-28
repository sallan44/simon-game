#ifndef MEMORYMODEL_H
#define MEMORYMODEL_H

#include <vector>
#include <QObject>

/**
 * @brief Stores memory for both light sequence and user clicks in Simon Game.
 * Compares user's clicks when it's their turn and switches to game over screen upon messing up.
 */
class MemoryModel : public QObject
{
    Q_OBJECT

// redefined public as types need to be above anything that uses types such as lightUpOrder
public:
    // ----------------------------------------------------------------------------
    // TYPES
    // ----------------------------------------------------------------------------
    enum Color {RED, BLUE};
    Q_ENUM(Color)

    // ----------------------------------------------------------------------------
    // CONSTRUCTOR
    // ----------------------------------------------------------------------------
    /**
     * @brief Constuctor
     * @param parent QObject The Model inherits from to allow access for signals and slots
     */
    MemoryModel(QObject * parent = nullptr);

    // ----------------------------------------------------------------------------
    // METHODS
    // ----------------------------------------------------------------------------
    int getDelay() const { return delay; }

private:
    // ----------------------------------------------------------------------------
    // TYPES
    // ----------------------------------------------------------------------------
    enum State {DISPLAYING_SEQUENCE, LISTENING, GAME_OVER};
    Q_ENUM(State)

    // ----------------------------------------------------------------------------
    // MEMBER VARIABLES
    // ----------------------------------------------------------------------------
    //vector to store history of lights in sequence (first five hard-coded for now)
    std::vector<Color> lightUpOrder;
    //Stored index to compare user clicks
    int index = 0;
    int score = 0;
    int delay = 1000; // delay between flashes in milliseconds
    State state = GAME_OVER;

    // ----------------------------------------------------------------------------
    // METHODS
    // ----------------------------------------------------------------------------
    void displaySequence();


public slots:

    /**
     * @brief Checks when user clicking red button matches next slot in light history
     */
    void handleInput(MemoryModel::Color color);

    /**
     * @brief Checks when user clicking blue button matches next slot in light history
     */
    // void handleBlueClick();

    /**
     * @brief Loops through item in the memory vector instance and calls another slot using a QTImer
     * to emit a signal for flashing the light sequence on the screen
     */
    void startGame();

    /**
     * @brief Plays the current light sequence for a round.
     */
    void playSequence();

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
     * @brief Signals view to flash red light during sequence - only needed for connection to view
     */
    void flashColor(MemoryModel::Color color);

    /**
     * @brief Resets light memmory when user messes up
     */
    // void gameOver();

};

#endif // MEMORYMODEL_H
