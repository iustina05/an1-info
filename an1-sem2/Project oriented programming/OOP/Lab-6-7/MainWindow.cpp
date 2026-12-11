#include "MainWindow.h"
#include "SecondWindow.h"
#include "ContractCRUDGUI.h"
#include "ContractReadOnlyGUI.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QHeaderView>
#include <QMessageBox>
#include <QGroupBox>
#include <QLabel>
#include <QSplitter>
#include <QSpinBox>

MainWindow::MainWindow(Service& srv, QWidget* parent)
    : QWidget(parent), service(srv) {
    initUI();
    loadData();
    connectSignals();
}

void MainWindow::initUI() {
    setWindowTitle("Gestiune Discipline");
    setMinimumSize(1000, 700);

    auto* mainLayout = new QVBoxLayout(this);

    // Create main splitter
    auto* splitter = new QSplitter(Qt::Horizontal, this);

    // Left side - Table
    auto* leftWidget = new QWidget();
    auto* leftLayout = new QVBoxLayout(leftWidget);

    // Table
    table = new QTableWidget(0, 4);
    table->setHorizontalHeaderLabels({"Denumire", "Tip", "Cadru Didactic", "Ore/săpt"});
    table->horizontalHeader()->setStretchLastSection(true);
    table->setAlternatingRowColors(true);
    table->setSelectionBehavior(QAbstractItemView::SelectRows);
    leftLayout->addWidget(table);

    // Filter and Sort controls
    auto* controlsGroup = new QGroupBox("Filtrare și Sortare");
    auto* controlsLayout = new QVBoxLayout(controlsGroup);

    // Filter controls
    auto* filterLayout = new QHBoxLayout();
    filterLayout->addWidget(new QLabel("Valoare filtru:"));
    txtFilterValue = new QLineEdit();
    txtFilterValue->setPlaceholderText("Introduceți valoarea pentru filtru...");
    filterLayout->addWidget(txtFilterValue);

    btnFilterCadru = new QPushButton("Filtrează după Cadru");
    btnFilterOre = new QPushButton("Filtrează după Ore (min)");
    btnShowAll = new QPushButton("Afișează Toate");
    btnShowAll->setStyleSheet("QPushButton { background-color: #4CAF50; color: white; }");

    filterLayout->addWidget(btnFilterCadru);
    filterLayout->addWidget(btnFilterOre);
    filterLayout->addWidget(btnShowAll);
    controlsLayout->addLayout(filterLayout);

    // Sort controls
    auto* sortLayout = new QHBoxLayout();
    btnSortDenumire = new QPushButton("Sortează după Denumire");
    btnSortOre = new QPushButton("Sortează după Ore");
    btnSortCadruTip = new QPushButton("Sortează după Cadru+Tip");

    sortLayout->addWidget(btnSortDenumire);
    sortLayout->addWidget(btnSortOre);
    sortLayout->addWidget(btnSortCadruTip);
    controlsLayout->addLayout(sortLayout);

    leftLayout->addWidget(controlsGroup);
    splitter->addWidget(leftWidget);

    // Right side - Forms
    auto* rightWidget = new QWidget();
    auto* rightLayout = new QVBoxLayout(rightWidget);

    // ADD FORM
    auto* addGroup = new QGroupBox("Adăugare Disciplină");
    auto* addLayout = new QVBoxLayout(addGroup);

    txtAddDenumire = new QLineEdit();
    txtAddDenumire->setPlaceholderText("Denumire disciplină");
    txtAddTip = new QLineEdit();
    txtAddTip->setPlaceholderText("Tip disciplină");
    txtAddCadru = new QLineEdit();
    txtAddCadru->setPlaceholderText("Cadru didactic");
    txtAddOre = new QLineEdit();
    txtAddOre->setPlaceholderText("Ore pe săptămână");

    addLayout->addWidget(new QLabel("Denumire:"));
    addLayout->addWidget(txtAddDenumire);
    addLayout->addWidget(new QLabel("Tip:"));
    addLayout->addWidget(txtAddTip);
    addLayout->addWidget(new QLabel("Cadru Didactic:"));
    addLayout->addWidget(txtAddCadru);
    addLayout->addWidget(new QLabel("Ore/săptămână:"));
    addLayout->addWidget(txtAddOre);

    btnAdd = new QPushButton("Adaugă Disciplină");
    btnAdd->setStyleSheet("QPushButton { background-color: #2196F3; color: white; padding: 1px; }");
    addLayout->addWidget(btnAdd);

    rightLayout->addWidget(addGroup);

    // MODIFY FORM
    auto* modifyGroup = new QGroupBox("Modificare Disciplină");
    auto* modifyLayout = new QVBoxLayout(modifyGroup);

    txtModifyDenumireVeche = new QLineEdit();
    txtModifyDenumireVeche->setPlaceholderText("Denumire disciplină de modificat");
    txtModifyDenumireNoua = new QLineEdit();
    txtModifyDenumireNoua->setPlaceholderText("Denumire nouă (opțional)");
    txtModifyTip = new QLineEdit();
    txtModifyTip->setPlaceholderText("Tip nou");
    txtModifyCadru = new QLineEdit();
    txtModifyCadru->setPlaceholderText("Cadru didactic nou");
    txtModifyOre = new QLineEdit();
    txtModifyOre->setPlaceholderText("Ore noi pe săptămână");

    modifyLayout->addWidget(new QLabel("Denumire existentă:"));
    modifyLayout->addWidget(txtModifyDenumireVeche);
    modifyLayout->addWidget(new QLabel("Denumire nouă:"));
    modifyLayout->addWidget(txtModifyDenumireNoua);
    modifyLayout->addWidget(new QLabel("Tip nou:"));
    modifyLayout->addWidget(txtModifyTip);
    modifyLayout->addWidget(new QLabel("Cadru Didactic nou:"));
    modifyLayout->addWidget(txtModifyCadru);
    modifyLayout->addWidget(new QLabel("Ore noi/săptămână:"));
    modifyLayout->addWidget(txtModifyOre);

    btnModify = new QPushButton("Modifică Disciplină");
    btnModify->setStyleSheet("QPushButton { background-color: #FF9800; color: white; padding: 1px; }");
    modifyLayout->addWidget(btnModify);

    rightLayout->addWidget(modifyGroup);

    // DELETE FORM
    auto* deleteGroup = new QGroupBox("Ștergere Disciplină");
    auto* deleteLayout = new QVBoxLayout(deleteGroup);

    txtDeleteDenumire = new QLineEdit();
    txtDeleteDenumire->setPlaceholderText("Denumire disciplină de șters");

    deleteLayout->addWidget(new QLabel("Denumire:"));
    deleteLayout->addWidget(txtDeleteDenumire);

    btnDelete = new QPushButton("Șterge Disciplină");
    btnDelete->setStyleSheet("QPushButton { background-color: #f44336; color: white; padding: 1px; }");
    deleteLayout->addWidget(btnDelete);

    rightLayout->addWidget(deleteGroup);

    // CONTRACT SECTION - NEW
    auto* contractGroup = new QGroupBox("Contract de Studii");
    auto* contractLayout = new QVBoxLayout(contractGroup);

    // Add to contract
    auto* contractAddLayout = new QHBoxLayout();
    contractAddLayout->addWidget(new QLabel("Disciplină:"));
    txtContractDenumire = new QLineEdit();
    txtContractDenumire->setPlaceholderText("Numele disciplinei pentru contract");
    contractAddLayout->addWidget(txtContractDenumire);
    btnAddToContract = new QPushButton("Adaugă în Contract");
    btnAddToContract->setStyleSheet("QPushButton { background-color: #4CAF50; color: white; padding: 1px; }");
    contractAddLayout->addWidget(btnAddToContract);
    contractLayout->addLayout(contractAddLayout);

    // Generate and clear contract
    auto* contractControlsLayout = new QHBoxLayout();
    contractControlsLayout->addWidget(new QLabel("Generează"));
    spinContractCount = new QSpinBox();
    spinContractCount->setMinimum(1);
    spinContractCount->setMaximum(20);
    spinContractCount->setValue(3);
    contractControlsLayout->addWidget(spinContractCount);
    contractControlsLayout->addWidget(new QLabel("discipline"));

    btnGenerateContract = new QPushButton("Generează Contract");
    btnGenerateContract->setStyleSheet("QPushButton { background-color: #2196F3; color: white; padding: 1px; }");
    contractControlsLayout->addWidget(btnGenerateContract);

    btnClearContract = new QPushButton("Golește Contract");
    btnClearContract->setStyleSheet("QPushButton { background-color: #f44336; color: white; padding: 1px; }");
    contractControlsLayout->addWidget(btnClearContract);
    contractLayout->addLayout(contractControlsLayout);

    rightLayout->addWidget(contractGroup);

    // WINDOW BUTTONS
    auto* windowGroup = new QGroupBox("Ferestre");
    auto* windowLayout = new QHBoxLayout(windowGroup);

    btnSecondWindow = new QPushButton("Deschide Fereastra Secundară");
    btnSecondWindow->setStyleSheet("QPushButton { background-color: #9C27B0; color: white; padding: 1px; }");
    windowLayout->addWidget(btnSecondWindow);

    btnContractCRUD = new QPushButton("Contract CRUD");
    btnContractCRUD->setStyleSheet("QPushButton { background-color: #607D8B; color: white; padding: 1px; }");
    windowLayout->addWidget(btnContractCRUD);

    btnContractReadOnly = new QPushButton("Contract Read-Only (Grafic)");
    btnContractReadOnly->setStyleSheet("QPushButton { background-color: #795548; color: white; padding: 1px; }");
    windowLayout->addWidget(btnContractReadOnly);

    rightLayout->addWidget(windowGroup);

    rightLayout->addStretch();
    splitter->addWidget(rightWidget);

    // Set splitter proportions (60% table, 40% forms)
    splitter->setSizes({600, 400});

    mainLayout->addWidget(splitter);
}

void MainWindow::loadData() {
    table->setRowCount(0);
    const auto& disciplines = service.getAll();

    for (const auto& d : disciplines) {
        int row = table->rowCount();
        table->insertRow(row);

        table->setItem(row, 0, new QTableWidgetItem(QString::fromStdString(d.getDenumire())));
        table->setItem(row, 1, new QTableWidgetItem(QString::fromStdString(d.getTip())));
        table->setItem(row, 2, new QTableWidgetItem(QString::fromStdString(d.getCadruDidactic())));
        table->setItem(row, 3, new QTableWidgetItem(QString::number(d.getOrePeSaptamana())));
    }
}

void MainWindow::connectSignals() {
    // Existing CRUD signals...
    connect(btnAdd, &QPushButton::clicked, [this]() {
        try {
            std::string den = txtAddDenumire->text().toStdString();
            std::string tip = txtAddTip->text().toStdString();
            std::string cadru = txtAddCadru->text().toStdString();
            int ore = txtAddOre->text().toInt();

            if (den.empty() || tip.empty() || cadru.empty() || ore <= 0) {
                QMessageBox::warning(this, "Eroare", "Toate câmpurile trebuie completate corect!");
                return;
            }

            service.adaugaDisciplina(den, ore, tip, cadru);
            loadData();
            clearAddForm();
            QMessageBox::information(this, "Succes", "Disciplina a fost adăugată cu succes!");
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    connect(btnModify, &QPushButton::clicked, [this]() {
        try {
            std::string denVeche = txtModifyDenumireVeche->text().toStdString();
            std::string denNoua = txtModifyDenumireNoua->text().toStdString();
            std::string tip = txtModifyTip->text().toStdString();
            std::string cadru = txtModifyCadru->text().toStdString();
            int ore = txtModifyOre->text().toInt();

            if (denVeche.empty() || tip.empty() || cadru.empty() || ore <= 0) {
                QMessageBox::warning(this, "Eroare", "Denumirea existentă și noile valori trebuie completate corect!");
                return;
            }

            if (denNoua.empty()) {
                denNoua = denVeche;
            }

            service.modificaDisciplina(denVeche, denNoua, ore, tip, cadru);
            loadData();
            clearModifyForm();
            QMessageBox::information(this, "Succes", "Disciplina a fost modificată cu succes!");
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    connect(btnDelete, &QPushButton::clicked, [this]() {
        try {
            std::string den = txtDeleteDenumire->text().toStdString();

            if (den.empty()) {
                QMessageBox::warning(this, "Eroare", "Introduceți denumirea disciplinei de șters!");
                return;
            }

            auto reply = QMessageBox::question(this, "Confirmare",
                "Sunteți sigur că doriți să ștergeți disciplina '" + QString::fromStdString(den) + "'?",
                QMessageBox::Yes | QMessageBox::No);

            if (reply == QMessageBox::Yes) {
                service.stergeDisciplina(den);
                loadData();
                clearDeleteForm();
                QMessageBox::information(this, "Succes", "Disciplina a fost ștearsă cu succes!");
            }
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    // Filter and sort signals (keeping existing ones)...
    connect(btnFilterCadru, &QPushButton::clicked, [this]() {
        std::string cadru = txtFilterValue->text().toStdString();
        if (cadru.empty()) {
            QMessageBox::warning(this, "Eroare", "Introduceți numele cadrului didactic pentru filtrare!");
            return;
        }

        auto filtered = service.filtreazaDupaCadruDidactic(cadru);
        displayFilteredData(filtered);
    });

    connect(btnFilterOre, &QPushButton::clicked, [this]() {
        int ore = txtFilterValue->text().toInt();
        if (ore <= 0) {
            QMessageBox::warning(this, "Eroare", "Introduceți un număr valid de ore pentru filtrare!");
            return;
        }

        auto filtered = service.filtreazaDupaOre(ore);
        displayFilteredData(filtered);
    });

    connect(btnShowAll, &QPushButton::clicked, [this]() {
        loadData();
        txtFilterValue->clear();
    });

    connect(btnSortDenumire, &QPushButton::clicked, [this]() {
        auto sorted = service.sorteazaDupaDenumire();
        displayFilteredData(sorted);
    });

    connect(btnSortOre, &QPushButton::clicked, [this]() {
        auto sorted = service.sorteazaDupaOre();
        displayFilteredData(sorted);
    });

    connect(btnSortCadruTip, &QPushButton::clicked, [this]() {
        auto sorted = service.getAll();
        std::sort(sorted.begin(), sorted.end(),
            [](const Disciplina& a, const Disciplina& b) {
                if (a.getCadruDidactic() == b.getCadruDidactic()) {
                    return a.getTip() < b.getTip();
                }
                return a.getCadruDidactic() < b.getCadruDidactic();
            });
        displayFilteredData(sorted);
    });

    // NEW CONTRACT SIGNALS
    connect(btnAddToContract, &QPushButton::clicked, [this]() {
        try {
            std::string den = txtContractDenumire->text().toStdString();
            if (den.empty()) {
                QMessageBox::warning(this, "Eroare", "Introduceți numele disciplinei!");
                return;
            }
            service.adaugaInContract(den);
            txtContractDenumire->clear();
            QMessageBox::information(this, "Succes", "Disciplina a fost adăugată în contract!");
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    connect(btnGenerateContract, &QPushButton::clicked, [this]() {
        try {
            service.genereazaContract(spinContractCount->value());
            QMessageBox::information(this, "Succes", "Contract generat cu succes!");
        } catch (const std::exception& ex) {
            QMessageBox::warning(this, "Eroare", ex.what());
        }
    });

    connect(btnClearContract, &QPushButton::clicked, [this]() {
        auto reply = QMessageBox::question(this, "Confirmare",
            "Sunteți sigur că doriți să goliți contractul?",
            QMessageBox::Yes | QMessageBox::No);
        if (reply == QMessageBox::Yes) {
            service.golesteContract();
            QMessageBox::information(this, "Succes", "Contractul a fost golit!");
        }
    });

    // Window opening signals
    connect(btnSecondWindow, &QPushButton::clicked, [this]() {
        auto* secondWindow = new SecondWindow(service);
        secondWindow->show();
        secondWindow->setAttribute(Qt::WA_DeleteOnClose);
    });

    connect(btnContractCRUD, &QPushButton::clicked, [this]() {
        auto* contractWindow = new ContractCRUDGUI(service);
        service.addContractObserver(contractWindow);
        contractWindow->show();
        contractWindow->setAttribute(Qt::WA_DeleteOnClose);
    });

    connect(btnContractReadOnly, &QPushButton::clicked, [this]() {
        auto* readOnlyWindow = new ContractReadOnlyGUI(service);
        service.addContractObserver(readOnlyWindow);
        readOnlyWindow->show();
        readOnlyWindow->setAttribute(Qt::WA_DeleteOnClose);
    });
}

void MainWindow::displayFilteredData(const std::vector<Disciplina>& data) {
    table->setRowCount(0);
    for (const auto& d : data) {
        int row = table->rowCount();
        table->insertRow(row);
        table->setItem(row, 0, new QTableWidgetItem(QString::fromStdString(d.getDenumire())));
        table->setItem(row, 1, new QTableWidgetItem(QString::fromStdString(d.getTip())));
        table->setItem(row, 2, new QTableWidgetItem(QString::fromStdString(d.getCadruDidactic())));
        table->setItem(row, 3, new QTableWidgetItem(QString::number(d.getOrePeSaptamana())));
    }
}

void MainWindow::clearAddForm() {
    txtAddDenumire->clear();
    txtAddTip->clear();
    txtAddCadru->clear();
    txtAddOre->clear();
}

void MainWindow::clearModifyForm() {
    txtModifyDenumireVeche->clear();
    txtModifyDenumireNoua->clear();
    txtModifyTip->clear();
    txtModifyCadru->clear();
    txtModifyOre->clear();
}

void MainWindow::clearDeleteForm() {
    txtDeleteDenumire->clear();
}