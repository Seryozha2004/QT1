#ifndef REGISTERPAGE_H
#define REGISTERPAGE_H

#include <QWidget>
#include <QLineEdit>
#include <QMap>
#include <QStackedWidget>

class RegisterPage : public QWidget {
    Q_OBJECT
public:
    RegisterPage(QMap<QString, QString>* users, QStackedWidget* stack, QWidget* parent=nullptr);

private slots:
    void onRegister();

private:
    QLineEdit* usernameEdit;
    QLineEdit* passwordEdit;
    QMap<QString, QString>* users;
    QStackedWidget* stack;
};

#endif // REGISTERPAGE_H
