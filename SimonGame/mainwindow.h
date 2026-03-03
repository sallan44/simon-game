#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <memorymodel.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:

    /**
     * @brief MainWindow
     * @param parent
     */
    MainWindow(QWidget *parent = nullptr);

    /**
     * @brief Destructor
     */
    ~MainWindow();

private:

    Ui::MainWindow *ui;

    //Stores game model
    MemoryModel * model;

    // sound effects for game
    QSoundEffect wrongSound;
    QSoundEffect correctSound;

public slots:

    /**
     * @brief Flashes color on screen for specific delay
     * @param color The colored button to flash upon calling this method
     */
    void flashColor(MemoryModel::Color color);

    /**
     * @brief Resets current game and disables all buttons except the start button
     */
    void handleGameOver();

signals:

    /**
     * @brief Tells model to call method(s) to handle the input of the user
     * @param color The color of the button that the user clicked
     */
    void colorSelected(MemoryModel::Color color);
};
#endif // MAINWINDOW_H
