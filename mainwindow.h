#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>
#include <QGridLayout>
#include <QVector>
#include <QLCDNumber>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();


private slots:
    void onButtonAClicked();
    void onButtonBClicked();
    void onButtonCClicked();
    void onButtonDClicked();

    void onButton1Clicked();
    void onButton2Clicked();
    void onButton3Clicked();
    void onButton4Clicked();

    void onButtonbtn_checkClicked();
    void onButtonbtn_resetClicked();
    void updateLCDValue(int value);

private:
    Ui::MainWindow *ui;
    QVector<QLabel*> gridLabels;
    QLabel* winningLabel;

    QLCDNumber*lcd_try_counter;

    int try_counter;

    bool gameActive;
    bool numActive;
    bool letterActive;

    void setupConnections();
    void selectWinningLabel();
    void resetGame();
    void showWinMessage();
    void showLoseMessage();



};
#endif // MAINWINDOW_H
