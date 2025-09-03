#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>
#include <QObject>

class MediatorApp : public QApplication {
    Q_OBJECT
public:
    MediatorApp(int argc, char** argv) : QApplication(argc, argv), count(0) {}

signals:
    void signalToLabel(int count);

public slots:
    void slotFromButton() {
        count++;
        emit signalToLabel(count);
    }

private:
    int count;
};

class CounterLabel : public QLabel {
    Q_OBJECT
public:
    CounterLabel(QWidget* parent = nullptr) : QLabel(parent) {
        setText("Button pressed 0 times");
    }

public slots:
    void updateCount(int count) {
        setText(QString("Button pressed %1 times").arg(count));
    }
};

int main(int argc, char *argv[])
{
    MediatorApp app(argc, argv);
    QWidget window;
    QVBoxLayout *layout = new QVBoxLayout(&window);
    QPushButton *button = new QPushButton("Press me");
    layout->addWidget(button);
    CounterLabel* label = new CounterLabel();
    layout->addWidget(label);
    QObject::connect(button, &QPushButton::clicked, &app, &MediatorApp::slotFromButton);
    QObject::connect(&app, &MediatorApp::signalToLabel, label, &CounterLabel::updateCount);
    window.show();

    return app.exec();
}

#include "main.moc"
