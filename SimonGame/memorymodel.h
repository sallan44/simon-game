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
    int getSize() const { return lightUpOrder.size(); }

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
    int index = 0; // used to track what step of the sequence the user is on
    int score = 0; // how many rounds the user has suceeded
    int delay = 1000; // delay between flashes in milliseconds
    int sequenceStartDelay = 500; // delay before showing the next round's sequence
    int inputEnableDelay = 0; // delay after the last flash before listening
    State state = GAME_OVER;

    // ----------------------------------------------------------------------------
    // METHODS
    // ----------------------------------------------------------------------------
    void setProgressHelper();
    void addToSequence();

public slots:

    /**
     * @brief Checks when user clicking red button matches next slot in light history
     */
    void handleInput(MemoryModel::Color color);

    /**
     * @brief Loops through item in the memory vector instance and calls another slot using a QTImer
     * to emit a signal for flashing the light sequence on the screen
     */
    void startGame();

    /**
     * @brief Plays the current light sequence for a round.
     */
    void playSequence();

    void displaySequence();

signals:
    void gameOver();

    /**
     * @brief Tell the view that we are going to do the next sequence
     */
    void nextSequence();

    /**
     * @brief Tell the view we are done displaying the sequence
     */
    void postSequence();

    /**
     * @brief Signals view to flash red light during sequence - only needed for connection to view
     */
    void flashColor(MemoryModel::Color color);

    void setProgress(int value);

};

#endif // MEMORYMODEL_H
