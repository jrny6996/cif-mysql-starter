#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QTextEdit>
#include <QVBoxLayout>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Hello Logger");

    auto* layout = new QVBoxLayout(&window);

    auto* nameInput = new QLineEdit();
    nameInput->setPlaceholderText("Enter your name");
    layout->addWidget(nameInput);

    auto* outputBox = new QTextEdit();
    outputBox->setReadOnly(true);
    layout->addWidget(outputBox);

    auto* runButton = new QPushButton("Log Hello");
    layout->addWidget(runButton);

    QObject::connect(runButton, &QPushButton::clicked, [&]() {
        const QString name = nameInput->text().trimmed();
        if (name.isEmpty()) {
            outputBox->append("Please enter a name.");
        } else {
            outputBox->append("Hello  " + name + "!");
        }
    });

    window.resize(400, 300);
    window.show();

    return app.exec();
}
