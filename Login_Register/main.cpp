#include "mainwindow.h"
#include "registerpage.h"
#include "loginpage.h"
#include <QApplication>
#include <QStackedWidget>
#include <QMap>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QMap<QString, QString> users;
    QStackedWidget stack;
    RegisterPage* regPage = new RegisterPage(&users, &stack);
    LoginPage* logPage = new LoginPage(&users, &stack);
    stack.addWidget(regPage);
    stack.addWidget(logPage);
    stack.setCurrentIndex(0);
    stack.resize(300, 250);
    stack.show();

    return a.exec();
}
