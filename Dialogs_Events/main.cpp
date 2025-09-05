#include "mainwindow.h"
#include <QApplication>
#include <QDialog>
#include <QLineEdit>
#include <QPushButton>
#include <QVBoxLayout>
#include <QLabel>
#include <QPixmap>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QDialog dialog;
    dialog.setWindowTitle("Enter text");
    QLineEdit* lineEdit = new QLineEdit(&dialog);
    QPushButton* okButton = new QPushButton("OK", &dialog);
    QVBoxLayout* dialogLayout = new QVBoxLayout(&dialog);
    dialogLayout->addWidget(lineEdit);
    dialogLayout->addWidget(okButton);
    QObject::connect(okButton, &QPushButton::clicked, &dialog, &QDialog::accept);
    QString userText;
    if(dialog.exec() == QDialog::Accepted) {
        userText = lineEdit->text();
    }
    else {
        return 0;
    }
    QMainWindow mainWindow;
    mainWindow.setWindowTitle("Main Window");
    QWidget* central = new QWidget(&mainWindow);
    QVBoxLayout* layout = new QVBoxLayout(central);
    QLabel* textLabel = new QLabel(userText, central);
    QLabel* imageLabel = new QLabel(central);
    layout->addWidget(textLabel);
    layout->addWidget(imageLabel);
    central->setLayout(layout);
    mainWindow.setCentralWidget(central);
    QPixmap pixmap(":/images/images/photo.png");
    imageLabel->setPixmap(pixmap.scaled(150, 150, Qt::KeepAspectRatio));
    mainWindow.show();

    return a.exec();
}
