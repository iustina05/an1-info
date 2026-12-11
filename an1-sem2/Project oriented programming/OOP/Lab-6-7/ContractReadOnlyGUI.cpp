#include "ContractReadOnlyGUI.h"
#include <QPainter>
#include <QResizeEvent>
#include <QVBoxLayout>
#include <QLabel>
#include <chrono>

ContractReadOnlyGUI::ContractReadOnlyGUI(Service& srv, QWidget* parent)
    : QWidget(parent), service(srv), rng(std::chrono::steady_clock::now().time_since_epoch().count()) {

    setWindowTitle("Contract - Vizualizare Grafică");
    setMinimumSize(400, 300);

    // Timer for animation (optional)
    timer = new QTimer(this);
    connect(timer, &QTimer::timeout, [this]() {
        generateRandomPositions();
        update(); // Trigger repaint
    });

    generateRandomPositions();

    // Set up automatic updates
    timer->start(2000); // Update every 2 seconds
}

ContractReadOnlyGUI::~ContractReadOnlyGUI() {
    timer->stop();
}

void ContractReadOnlyGUI::update() {
    generateRandomPositions();
    QWidget::update(); // Trigger repaint
}

void ContractReadOnlyGUI::generateRandomPositions() {
    int numDisciplines = service.numarDisciplineContract();

    positions.clear();
    colors.clear();

    if (width() <= 0 || height() <= 0) return;

    std::uniform_int_distribution<int> xDist(50, std::max(100, width() - 50));
    std::uniform_int_distribution<int> yDist(50, std::max(100, height() - 50));
    std::uniform_int_distribution<int> colorDist(0, 255);

    for (int i = 0; i < numDisciplines; ++i) {
        positions.emplace_back(xDist(rng), yDist(rng));
        colors.emplace_back(colorDist(rng), colorDist(rng), colorDist(rng));
    }
}

void ContractReadOnlyGUI::paintEvent(QPaintEvent* event) {
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);

    // Clear background
    painter.fillRect(rect(), QColor(240, 248, 255)); // Light blue background

    // Draw title
    painter.setPen(QPen(Qt::black, 2));
    painter.setFont(QFont("Arial", 16, QFont::Bold));
    painter.drawText(10, 30, QString("Contract de Studii - %1 discipline").arg(QString::number(service.numarDisciplineContract())));

    // Draw decorative line
    painter.setPen(QPen(Qt::darkBlue, 3));
    painter.drawLine(0, 0, width(), height());
    painter.drawLine(width(), 0, 0, height());

    // Draw geometric shapes for each discipline
    int numDisciplines = service.numarDisciplineContract();

    for (int i = 0; i < numDisciplines && i < static_cast<int>(positions.size()); ++i) {
        painter.setPen(QPen(colors[i], 2));
        painter.setBrush(QBrush(colors[i]));

        QPoint pos = positions[i];

        // Draw different shapes based on index
        switch (i % 4) {
            case 0: // Circle
                painter.drawEllipse(pos, 30, 30);
                break;
            case 1: // Rectangle
                painter.drawRect(pos.x() - 15, pos.y() - 15, 30, 30);
                break;
            case 2: // Triangle
                {
                    QPolygon triangle;
                    triangle << QPoint(pos.x(), pos.y() - 20)
                             << QPoint(pos.x() - 20, pos.y() + 15)
                             << QPoint(pos.x() + 20, pos.y() + 15);
                    painter.drawPolygon(triangle);
                }
                break;
            case 3: // Diamond
                {
                    QPolygon diamond;
                    diamond << QPoint(pos.x(), pos.y() - 20)
                            << QPoint(pos.x() + 20, pos.y())
                            << QPoint(pos.x(), pos.y() + 20)
                            << QPoint(pos.x() - 20, pos.y());
                    painter.drawPolygon(diamond);
                }
                break;
        }

        // Draw discipline number
        painter.setPen(QPen(Qt::white, 1));
        painter.setFont(QFont("Arial", 10, QFont::Bold));
        painter.drawText(pos.x() - 5, pos.y() + 5, QString::number(i + 1));
    }

    // Draw legend
    painter.setPen(QPen(Qt::black, 1));
    painter.setFont(QFont("Arial", 10));
    painter.drawText(10, height() - 40, "Fiecare figură reprezintă o disciplină din contract");
    painter.drawText(10, height() - 25, QString("Total: %1 discipline").arg(QString::number(numDisciplines)));
    painter.drawText(10, height() - 10, "Formele se actualizează automat la modificări");
}

void ContractReadOnlyGUI::resizeEvent(QResizeEvent* event) {
    QWidget::resizeEvent(event);
    generateRandomPositions();
}