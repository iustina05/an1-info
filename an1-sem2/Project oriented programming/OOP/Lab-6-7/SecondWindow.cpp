// SecondWindow.cpp

#include "SecondWindow.h"
#include <QVBoxLayout>
#include <QHeaderView>
#include <QTableWidgetItem>

SecondWindow::SecondWindow(Service& service, QWidget* parent)
    : QWidget(parent), service{service}
{
    initGUI();
    loadData();
}

SecondWindow::~SecondWindow() = default;

void SecondWindow::initGUI() {
    auto* layout = new QVBoxLayout(this);
    table = new QTableWidget(this);
    table->setColumnCount(4);
    QStringList headers;
    headers << "Denumire" << "Tip" << "Cadru didactic" << "Ore/săptămână";
    table->setHorizontalHeaderLabels(headers);
    table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    layout->addWidget(table);
}

void SecondWindow::loadData() {
    const auto& all = service.getAll();
    table->setRowCount(static_cast<int>(all.size()));
    int row = 0;
    for (const auto& d : all) {
        table->setItem(row, 0, new QTableWidgetItem(QString::fromStdString(d.getDenumire())));
        table->setItem(row, 1, new QTableWidgetItem(QString::fromStdString(d.getTip())));
        table->setItem(row, 2, new QTableWidgetItem(QString::fromStdString(d.getCadruDidactic())));
        table->setItem(row, 3, new QTableWidgetItem(QString::number(d.getOrePeSaptamana())));
        row++;
    }
}