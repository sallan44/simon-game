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

    //Objects to store game model
    MemoryModel * model;

public slots:
    void flashColor(MemoryModel::Color color);
    void handleGameOver();

signals:
    void colorSelected(MemoryModel::Color color);

};
#endif // MAINWINDOW_H
