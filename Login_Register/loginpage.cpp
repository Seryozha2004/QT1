#include "loginpage.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QMessageBox>
#include <QRegularExpressionValidator>
#include <QPixmap>

LoginPage::LoginPage(QMap<QString, QString>* users, QStackedWidget* stack, QWidget* parent)
    : QWidget(parent), users(users), stack(stack) {
    QVBoxLayout* layout = new QVBoxLayout(this);

    QLabel* logo = new QLabel(this);
    QPixmap pixmap(":/images/images/lion.png");
    logo->setPixmap(pixmap.scaled(100, 100, Qt::IgnoreAspectRatio, Qt::SmoothTransformation));
    logo->setAlignment(Qt::AlignCenter);
    layout->addWidget(logo);

    QLabel* title = new QLabel("Login", this);
    title->setAlignment(Qt::AlignCenter);
    title->setStyleSheet("font-weight: bold; font-size: 18px;");
    layout->addWidget(title);

    layout->addWidget(new QLabel("Username:", this));
    usernameEdit = new QLineEdit(this);
    QRegularExpression rx("^[A-Za-z0-9_]{3,16}$");
    usernameEdit->setValidator(new QRegularExpressionValidator(rx, this));
    layout->addWidget(usernameEdit);

    layout->addWidget(new QLabel("Password:", this));
    passwordEdit = new QLineEdit(this);
    QRegularExpression rxPass("^(?=.*[A-Za-z])(?=.*\\d)[A-Za-z\\d]{6,}$");
    passwordEdit->setValidator(new QRegularExpressionValidator(rxPass, this));
    passwordEdit->setEchoMode(QLineEdit::Password);
    layout->addWidget(passwordEdit);

    QPushButton* loginBtn = new QPushButton("Login", this);
    layout->addWidget(loginBtn);
    QPushButton* goRegister = new QPushButton("Don't have an account? Register", this);
    layout->addWidget(goRegister);

    connect(loginBtn, &QPushButton::clicked, this, &LoginPage::onLogin);
    connect(goRegister, &QPushButton::clicked, this, [this](){
        this->stack->setCurrentIndex(0);
    });
}

void LoginPage::onLogin() {
    QString user = usernameEdit->text();
    QString password = passwordEdit->text();
    if(users->contains(user) && (*users)[user] == password) {
        QMessageBox::information(this, "Welcome", "Login succeeded, " + user + "!");
    } else {
        QMessageBox::warning(this, "Error", "Wrong username or password!");
    }
}
