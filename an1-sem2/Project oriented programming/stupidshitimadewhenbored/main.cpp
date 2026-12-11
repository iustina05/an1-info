#include <QApplication>
#include <QLineEdit>
#include <QPushButton>
#include <QTextEdit>
#include <QVBoxLayout>
#include <QPainter>
#include <QPainterPath>

QString convertString(const QString& input) {
    QString result;
    for (QChar c : input) {
        if (c.isLetter()) {
            int code = c.toLower().unicode() - 'a' + 1;
            result += QString::number(code) + " ";
        } else if (c.isSpace()) {
            result += "  ";
        } else if (c.isPunct()) {
            result += c;
            result += " ";
        }
    }
    return result;
}

class HeartArea : public QWidget {
public:
    HeartArea(QWidget *parent = nullptr) : QWidget(parent) {
        setMinimumHeight(150);
        setMaximumHeight(200);
    }
protected:
    void paintEvent(QPaintEvent *) override {
        QPainter painter(this);
        painter.setRenderHint(QPainter::Antialiasing);
        painter.fillRect(rect(), QColor("#ffb6c1"));

        QPen pen(Qt::red, 4);
        painter.setPen(pen);
        painter.setBrush(Qt::NoBrush);

        int w = width();
        int h = height();
        QPainterPath path;
        path.moveTo(w / 2, h / 2 + 30);
        path.cubicTo(w / 2 + 60, h / 2 - 20,
                     w / 2 + 50, h / 2 - 70,
                     w / 2, h / 2 - 10);
        path.cubicTo(w / 2 - 50, h / 2 - 70,
                     w / 2 - 60, h / 2 - 20,
                     w / 2, h / 2 + 30);

        painter.drawPath(path);
    }
};

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("String to Numbers");
    window.setFixedSize(400, 350);

    HeartArea *heart = new HeartArea;
    QLineEdit *inputEdit = new QLineEdit;
    inputEdit->setPlaceholderText("Enter your string...");
    QPushButton *convertBtn = new QPushButton("Convert");
    QTextEdit *outputEdit = new QTextEdit;
    outputEdit->setReadOnly(true);

    QVBoxLayout *layout = new QVBoxLayout(&window);
    layout->addWidget(heart);
    layout->addWidget(inputEdit);
    layout->addWidget(convertBtn);
    layout->addWidget(outputEdit);

    QObject::connect(convertBtn, &QPushButton::clicked, [&]() {
        QString input = inputEdit->text();
        outputEdit->setText(convertString(input));
    });

    window.show();
    return app.exec();
}