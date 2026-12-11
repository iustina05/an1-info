#pragma once
#include <QWidget>
#include <QPainter>
#include <QPaintEvent>
#include <QTimer>
#include <vector>
#include <random>
#include "Service.h"
#include "Observer.h"

class ContractReadOnlyGUI : public QWidget, public Observer {
    Q_OBJECT

private:
    Service& service;
    std::vector<QPoint> positions;
    std::vector<QColor> colors;
    std::mt19937 rng;
    QTimer* timer;
    
    void generateRandomPositions();

public:
    explicit ContractReadOnlyGUI(Service& srv, QWidget* parent = nullptr);
    ~ContractReadOnlyGUI() override;
    
    void update() override;

protected:
    void paintEvent(QPaintEvent* event) override;
    void resizeEvent(QResizeEvent* event) override;
};