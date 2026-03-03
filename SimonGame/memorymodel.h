#ifndef MEMORYMODEL_H
#define MEMORYMODEL_H

#include <vector>
#include <QObject>
#include <QSoundEffect>

/**
 * @brief Stores memory for both light sequence and user clicks in Simon Game.
 * Compares user's clicks when it's their turn and switches to game over screen upon messing up.
 *
 * @authors Sam Allan & Ian Smith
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

    //Stored index to compare user clicks (used to track what step of the sequence the user is on)
    int index = 0;

    //how many rounds the user has suceeded
    int score = 0;

    //delay between flashes in milliseconds
    int delay = 1000;

    //current state of game
    State state = GAME_OVER;

    // ----------------------------------------------------------------------------
    // METHODS
    // ----------------------------------------------------------------------------

    /**
     * @brief Calculates user progress and calls signal for view to display it on screen
     */
    void setProgressHelper();

    /**
     * @brief Adds random color, represented by a value, to sequence memory for next round
     */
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
     * @brief Loops through memory and emits signals to display flashes on view, then sets to listening mode
     */
    void displaySequence();

signals:

    /**
     * @brief Tells main window that game is over and resets game settings and view
     */
    void gameOver();

    /**
     * @brief Tells the view that we are going to do the next sequence and disables buttons for user
     */
    void nextSequence();

    /**
     * @brief Tells the view we are done displaying the sequence
     */
    void postSequence();

    /**
     * @brief Tells view to flash red light during sequence (only needed for connection to view)
     */
    void flashColor(MemoryModel::Color color);

    /**
     * @brief setProgress Tells view to set the progress bar on the screen
     * @param value The percentage of the bar we need after the user clicks
     */
    void setProgress(int value);

    /**
     * @brief successfulChoice Tells view that the user clicked the correct color to emit a sound effect
     */
    void successfulChoice();

};

#endif // MEMORYMODEL_H
