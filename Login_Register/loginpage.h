#ifndef LOGINPAGE_H
#define LOGINPAGE_H

#include <QWidget>
#include <QLineEdit>
#include <QMap>
#include <QStackedWidget>

class LoginPage : public QWidget {
    Q_OBJECT
public:
    LoginPage(QMap<QString, QString>* users, QStackedWidget* stack, QWidget* parent=nullptr);

private slots:
    void onLogin();

private:
    QLineEdit* usernameEdit;
    QLineEdit* passwordEdit;
    QMap<QString, QString>* users;
    QStackedWidget* stack;
};

#endif // LOGINPAGE_H
