#include "mainwindow.h"
#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget window;
    window.setWindowTitle("QT Example");
    QLabel *label = new QLabel("Click the button", &window);
    QPushButton *button = new QPushButton("Click me", &window);
    QVBoxLayout *layout = new QVBoxLayout(&window);
    layout->addWidget(label);
    layout->addWidget(button);
    QObject::connect(button, &QPushButton::clicked, [&]() {
        label->setText("Hello, QT!");
    });
    window.setLayout(layout);
    window.resize(250, 150);
    window.show();


    return a.exec();
}
