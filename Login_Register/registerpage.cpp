#include "registerpage.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QMessageBox>
#include <QRegularExpressionValidator>
#include <QPixmap>

RegisterPage::RegisterPage(QMap<QString, QString>* users, QStackedWidget* stack, QWidget* parent)
    : QWidget(parent), users(users), stack(stack) {
    QVBoxLayout* layout = new QVBoxLayout(this);

    QLabel* logo = new QLabel(this);
    QPixmap pixmap(":/images/images/lion.png");
    logo->setPixmap(pixmap.scaled(100, 100, Qt::IgnoreAspectRatio, Qt::SmoothTransformation));
    logo->setAlignment(Qt::AlignCenter);
    layout->addWidget(logo);

    QLabel* title = new QLabel("Register", this);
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

    QPushButton* registerBtn = new QPushButton("Register", this);
    layout->addWidget(registerBtn);
    QPushButton* goLogin = new QPushButton("Already have an account? Login", this);
    layout->addWidget(goLogin);

    connect(registerBtn, &QPushButton::clicked, this, &RegisterPage::onRegister);
    connect(goLogin, &QPushButton::clicked, this, [this](){
        this->stack->setCurrentIndex(1);
    });
}

void RegisterPage::onRegister() {
    QString user = usernameEdit->text();
    QString password = passwordEdit->text();
    if(user.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "Error", "Fill all fields!");
        return;
    }
    if(users->contains(user)) {
        QMessageBox::warning(this, "Error", "Username is already taken!");
        return;
    }
    (*users)[user] = password;
    QMessageBox::information(this, "Congratulations", "Registration succeeded!");
    usernameEdit->clear();
    passwordEdit->clear();
}
