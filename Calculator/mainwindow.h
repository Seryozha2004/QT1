#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QLineEdit>
#include <QLabel>
#include <QPushButton>
#include <QGridLayout>

class MainWindow : public QWidget
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);

private slots:
    void add();
    void sub();
    void mul();
    void div();

private:
    QLineEdit *input1;
    QLineEdit *input2;
    QLabel *result;
};

#endif
