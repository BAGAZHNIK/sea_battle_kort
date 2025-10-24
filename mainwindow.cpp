#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QRandomGenerator>
#include <QMessageBox>
#include <QDebug>
#include <QString>
#include <QLCDNumber>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , winningLabel(nullptr)
    , gameActive(true)
    , try_counter(5)
    , numActive(false)
    , letterActive(false)


{
    ui->setupUi(this);

    // Собираем все игровые ячейки в вектор (формат БукваЦифра)
    gridLabels = {
        ui->A1, ui->A2, ui->A3_2, ui->A4,  // Строка A
        ui->B1, ui->B2, ui->B3, ui->B4,    // Строка B
        ui->C1, ui->C2, ui->C3, ui->C4,    // Строка C
        ui->D1, ui->D2, ui->D3, ui->D4     // Строка D
    };

    setupConnections();
    selectWinningLabel();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::setupConnections()
{
    // Подключаем кнопки A, B, C, D
    connect(ui->A_btn, &QPushButton::clicked, this, &MainWindow::onButtonAClicked);
    connect(ui->B_btn, &QPushButton::clicked, this, &MainWindow::onButtonBClicked);
    connect(ui->C_btn, &QPushButton::clicked, this, &MainWindow::onButtonCClicked);
    connect(ui->D_btn, &QPushButton::clicked, this, &MainWindow::onButtonDClicked);

    // Подключаем кнопки 1, 2, 3, 4
    connect(ui->btn_1, &QPushButton::clicked, this, &MainWindow::onButton1Clicked);
    connect(ui->btn_2, &QPushButton::clicked, this, &MainWindow::onButton2Clicked);
    connect(ui->btn_3, &QPushButton::clicked, this, &MainWindow::onButton3Clicked);
    connect(ui->btn_4, &QPushButton::clicked, this, &MainWindow::onButton4Clicked);
    connect(ui->btn_check, &QPushButton::clicked, this, &MainWindow::onButtonbtn_checkClicked);
    connect(ui->btn_reset, &QPushButton::clicked,  this, &MainWindow::onButtonbtn_resetClicked);


}

void MainWindow::selectWinningLabel()
{
    ui->btn_reset->setVisible(false);
    // Случайным образом выбираем выигрышный label
    int randomIndex = QRandomGenerator::global()->bounded(gridLabels.size());
    winningLabel = gridLabels[randomIndex];
    // Для отладки можно вывести в консоль, какой label выигрышный
    //if (line_letter == true and line_num == true){
    qDebug() << "Winning label:" << winningLabel->objectName();

    updateLCDValue(try_counter);

    return;
  }


void MainWindow::updateLCDValue(int value)
{
    ui->lcd_try_counter->display(value);


    // Или альтернативные способы:
    // ui->lcdNumber->setProperty("value", value);
    // ui->lcdNumber->setValue(value);
}

void MainWindow::onButtonbtn_checkClicked()
{
    for (QLabel* label : gridLabels) {
            if (label == winningLabel and label->text() == "X") {
                showWinMessage();
                ui->btn_reset->setVisible(true);
                return;}
            else{
                if (label->text() == "X"){
                    label->setText("#");
                    try_counter -= 1;}

                }
     }
    for (QLabel* label : gridLabels) {
    if (label->text() == "O" or label->text() == "О"){
        label->setText("");}
    }

    updateLCDValue(try_counter);
    if (try_counter == 0){
        showLoseMessage();
        ui->btn_reset->setVisible(true);
    }

}


void MainWindow::onButtonbtn_resetClicked(){
void selectWinningLabel();
}


void MainWindow::onButtonAClicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "O")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("О");}
    }

    // Очищаем все label в первом столбце (индексы 0, 4, 8, 12)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i];
        if (label->text() == "О"){
            label->setText("X");
        }
        else if (label->text() != "#"){
            label->setText("O");
        }
    }
    letterActive = true;
}

void MainWindow::onButtonBClicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "O")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("О");}
    }

    // Очищаем все label в первом столбце (индексы 0, 4, 8, 12)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i + 4];
        if (label->text() == "О"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("O");
        }
    }
    letterActive = true;
}

void MainWindow::onButtonCClicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "O")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("О");}
    }

    // Очищаем все label в первом столбце (индексы 0, 4, 8, 12)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i + 8];
        if (label->text() == "О"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("O");
        }
    }
    letterActive = true;
}

void MainWindow::onButtonDClicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "O")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("О");}
    }

    // Очищаем все label в первом столбце (индексы 0, 4, 8, 12)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i + 12];
        if (label->text() == "О"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("O");
        }
    }
    letterActive = true;
}

void MainWindow::onButton1Clicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "О")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("O");}
    }

    // Очищаем все label в первой строке (индексы 0, 1, 2, 3)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i * 4];
        if (label->text() == "O"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("О");
        }
    }
    numActive = true;
}

void MainWindow::onButton2Clicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "О")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("O");}
    }

    // Очищаем все label в первой строке (индексы 0, 1, 2, 3)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i * 4 + 1];
        if (label->text() == "O"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("О");
        }
    }
    numActive = true;
}

void MainWindow::onButton3Clicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "О")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("O");}
    }

    // Очищаем все label в первой строке (индексы 0, 1, 2, 3)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i * 4 + 2];
        if (label->text() == "O"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("О");
        }
    }
    numActive = true;
}

void MainWindow::onButton4Clicked()
{
    if (!gameActive) return;

    for (QLabel* label : gridLabels) {
        if ((label->text() == "О")){
            label->setText("");}
        if ((label->text() == "X")){
            label->setText("O");}
    }

    // Очищаем все label в первой строке (индексы 0, 1, 2, 3)
    for (int i = 0; i < 4; ++i) {
        QLabel* label = gridLabels[i * 4 + 3];
        if (label->text() == "O"){
            label->setText("X");
        }
        else if (label->text() != "#"){
        label->setText("О");
        }
    }
    numActive = true;
}

void MainWindow::showWinMessage()
{
    gameActive = false;

    // Заменяем текст на всех label на "Win"
    for (QLabel* label : gridLabels) {
        label->setText("Win");
    }

    // Показываем сообщение о победе
    QMessageBox::information(this, "Победа!", "Вы нашли выигрышную ячейку!");
}

void MainWindow::showLoseMessage(){
    gameActive = false;
    for (QLabel* label : gridLabels) {
        label->setText("Lose");
    }
    QMessageBox::information(this, "Вы проиграли!", "Вы не нашли выигрышную ячейку за 5 попыток!");

}


void MainWindow::resetGame()
{
    // Очищаем все label
    for (QLabel* label : gridLabels) {
        label->setText("");
    }

    // Выбираем новую выигрышную ячейку
    selectWinningLabel();

    // Активируем игру
    gameActive = true;
}
