#include "ContractCRUDGUI.h"
#include "ContractTableModel.h"
#include "Service.h"
#include <QGroupBox>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>
#include <QSpinBox>
#include <QTableView>
#include <QHBoxLayout>
#include <QFileDialog>
#include <QMessageBox>
#include <QHeaderView>

ContractCRUDGUI::ContractCRUDGUI(Service& srv, QWidget* parent)
    : QWidget(parent), service(srv) {
    initGUI();
    connectSignals();
    // Nu mai trebuie loadData() pentru că modelul este legat direct la QTableView
}

ContractCRUDGUI::~ContractCRUDGUI() {
    delete model;
}

void ContractCRUDGUI::initGUI() {
    setWindowTitle("Contract de Studii - CRUD");
    setMinimumSize(800, 600);

    auto* mainLayout = new QVBoxLayout(this);

    // Titlu
    auto* titleLabel = new QLabel("Gestionare Contract de Studii");
    titleLabel->setStyleSheet("QLabel { font-size: 18px; font-weight: bold; margin: 1px; }");
    titleLabel->setAlignment(Qt::AlignCenter);
    mainLayout->addWidget(titleLabel);


    tableView = new QTableView(this);
    model = new ContractTableModel(service, this);
    tableView->setModel(model);
    tableView->setAlternatingRowColors(true);
    tableView->horizontalHeader()->setStretchLastSection(true);
    tableView->setSelectionBehavior(QAbstractItemView::SelectRows);
    tableView->setSelectionMode(QAbstractItemView::SingleSelection);
    mainLayout->addWidget(tableView);

    // Grup pentru controale
    auto* controlsGroup = new QGroupBox("Operații Contract");
    auto* controlsLayout = new QVBoxLayout(controlsGroup);

    // Adaugă disciplină
    auto* addLayout = new QHBoxLayout();
    addLayout->addWidget(new QLabel("Adaugă disciplină:"));
    txtDenumire = new QLineEdit();
    txtDenumire->setPlaceholderText("Numele disciplinei existente");
    addLayout->addWidget(txtDenumire);
    btnAdauga = new QPushButton("Adaugă în Contract");
    btnAdauga->setStyleSheet("QPushButton { background-color: #4CAF50; color: white; padding: 1px; }");
    addLayout->addWidget(btnAdauga);
    controlsLayout->addLayout(addLayout);

    // Generează contract aleatoriu
    auto* genLayout = new QHBoxLayout();
    genLayout->addWidget(new QLabel("Generează contract cu"));
    spinCate = new QSpinBox();
    spinCate->setMinimum(1);
    spinCate->setMaximum(50);
    spinCate->setValue(3);
    genLayout->addWidget(spinCate);
    genLayout->addWidget(new QLabel("discipline aleatorii"));
    btnGenereaza = new QPushButton("Generează");
    btnGenereaza->setStyleSheet("QPushButton { background-color: #2196F3; color: white; padding: 1px; }");
    genLayout->addWidget(btnGenereaza);
    controlsLayout->addLayout(genLayout);

    // Golește și exportă
    auto* actionLayout = new QHBoxLayout();
    btnGoleste = new QPushButton("Golește Contract");
    btnGoleste->setStyleSheet("QPushButton { background-color: #f44336; color: white; padding: 1px; }");
    btnExportCSV = new QPushButton("Export CSV");
    btnExportCSV->setStyleSheet("QPushButton { background-color: #FF9800; color: white; padding: 1px; }");
    btnExportHTML = new QPushButton("Export HTML");
    btnExportHTML->setStyleSheet("QPushButton { background-color: #9C27B0; color: white; padding: 1px; }");

    actionLayout->addWidget(btnGoleste);
    actionLayout->addStretch();
    actionLayout->addWidget(btnExportCSV);
    actionLayout->addWidget(btnExportHTML);
    controlsLayout->addLayout(actionLayout);

    mainLayout->addWidget(controlsGroup);
}

void ContractCRUDGUI::connectSignals() {
    connect(btnAdauga, &QPushButton::clicked, [this]() {
        try {
            std::string denumire = txtDenumire->text().toStdString();
            if (denumire.empty()) {
                QMessageBox::warning(this, "Eroare", "Introduceți numele disciplinei!");
                return;
            }
            service.adaugaInContract(denumire);
            txtDenumire->clear();
            QMessageBox::information(this, "Succes", "Disciplina a fost adăugată în contract!");
            update(); // Actualizează view-ul
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    connect(btnGenereaza, &QPushButton::clicked, [this]() {
        try {
            service.genereazaContract(spinCate->value());
            QMessageBox::information(this, "Succes", "Contract generat cu succes!");
            update();
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    connect(btnGoleste, &QPushButton::clicked, [this]() {
        auto reply = QMessageBox::question(this, "Confirmare",
            "Sunteți sigur că doriți să goliți contractul?",
            QMessageBox::Yes | QMessageBox::No);
        if (reply == QMessageBox::Yes) {
            service.golesteContract();
            QMessageBox::information(this, "Succes", "Contractul a fost golit!");
            update();
        }
    });

    connect(btnExportCSV, &QPushButton::clicked, [this]() {
        QString fileName = QFileDialog::getSaveFileName(this, "Export CSV",
            "contract.csv", "CSV Files (*.csv)");
        if (!fileName.isEmpty()) {
            try {
                service.exportaContractCSV(fileName.toStdString());
                QMessageBox::information(this, "Succes", "Contract exportat în CSV!");
            } catch (const std::exception& ex) {
                QMessageBox::warning(this, "Eroare", ex.what());
            }
        }
    });

    connect(btnExportHTML, &QPushButton::clicked, [this]() {
        QString fileName = QFileDialog::getSaveFileName(this, "Export HTML",
            "contract.html", "HTML Files (*.html)");
        if (!fileName.isEmpty()) {
            try {
                service.exportaContractHTML(fileName.toStdString());
                QMessageBox::information(this, "Succes", "Contract exportat în HTML!");
            } catch (const std::exception& ex) {
                QMessageBox::warning(this, "Eroare", ex.what());
            }
        }
    });
}

void ContractCRUDGUI::update() {
    model->update();
}
