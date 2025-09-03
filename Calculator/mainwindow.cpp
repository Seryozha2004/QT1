#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent) : QWidget(parent)
{
    input1 = new QLineEdit(this);
    input2 = new QLineEdit(this);
    result = new QLabel("Result: ", this);

    QPushButton *addBtn = new QPushButton("+", this);
    QPushButton *subBtn = new QPushButton("-", this);
    QPushButton *mulBtn = new QPushButton("*", this);
    QPushButton *divBtn = new QPushButton("/", this);

    QGridLayout *layout = new QGridLayout(this);
    layout->addWidget(new QLabel("Number 1: "), 0, 0);
    layout->addWidget(input1, 0, 1);
    layout->addWidget(new QLabel("Number 2: "), 1, 0);
    layout->addWidget(input2, 1, 1);
    layout->addWidget(addBtn, 2, 0);
    layout->addWidget(subBtn, 2, 1);
    layout->addWidget(mulBtn, 3, 0);
    layout->addWidget(divBtn, 3, 1);
    layout->addWidget(result, 4, 0);

    connect(addBtn, &QPushButton::clicked, this, &MainWindow::add);
    connect(subBtn, &QPushButton::clicked, this, &MainWindow::sub);
    connect(mulBtn, &QPushButton::clicked, this, &MainWindow::mul);
    connect(divBtn, &QPushButton::clicked, this, &MainWindow::div);
}

void MainWindow::add() {
    double a = input1->text().toDouble();
    double b = input2->text().toDouble();
    result->setText("Result: " + QString::number(a+b));
}

void MainWindow::sub() {
    double a = input1->text().toDouble();
    double b = input2->text().toDouble();
    result->setText("Result: " + QString::number(a-b));
}

void MainWindow::mul() {
    double a = input1->text().toDouble();
    double b = input2->text().toDouble();
    result->setText("Result: " + QString::number(a*b));
}

void MainWindow::div() {
    double a = input1->text().toDouble();
    double b = input2->text().toDouble();
    if (b != 0)
        result->setText("Result: " + QString::number(a/b));
    else
        result->setText("Error: Division by zero");
}
