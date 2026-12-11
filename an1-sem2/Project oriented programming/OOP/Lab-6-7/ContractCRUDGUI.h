#pragma once
#include <QTableView>
#include <QPushButton>
#include <QLineEdit>
#include <QSpinBox>
#include "Service.h"
#include "Observer.h"

class ContractTableModel;

class ContractCRUDGUI : public QWidget, public Observer {
    Q_OBJECT

private:
    Service& service;
    QTableView* tableView;
    ContractTableModel* model;

    QPushButton* btnGoleste;
    QPushButton* btnGenereaza;
    QPushButton* btnAdauga;
    QPushButton* btnExportCSV;
    QPushButton* btnExportHTML;

    QLineEdit* txtDenumire;
    QSpinBox* spinCate;

    void initGUI();
    void connectSignals();

public:
    explicit ContractCRUDGUI(Service& srv, QWidget* parent = nullptr);
    ~ContractCRUDGUI() override;

    // Observer pattern
    void update() override;
};
