#pragma once
#include <QTableWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QSpinBox>
#include <vector>
#include "Service.h"
#include "Disciplina.h"

class MainWindow : public QWidget {
    Q_OBJECT

public:
    explicit MainWindow(Service& srv, QWidget* parent = nullptr);

    private slots:
        void loadData();
    void displayFilteredData(const std::vector<Disciplina>& data);
    void clearAddForm();
    void clearModifyForm();
    void clearDeleteForm();

private:
    void initUI();
    void connectSignals();

    // Service reference
    Service& service;

    // UI Components
    QTableWidget* table;

    // Filter controls
    QLineEdit* txtFilterValue;
    QPushButton* btnFilterCadru;
    QPushButton* btnFilterOre;
    QPushButton* btnShowAll;

    // Sort controls
    QPushButton* btnSortDenumire;
    QPushButton* btnSortOre;
    QPushButton* btnSortCadruTip;

    // Add form controls
    QLineEdit* txtAddDenumire;
    QLineEdit* txtAddTip;
    QLineEdit* txtAddCadru;
    QLineEdit* txtAddOre;
    QPushButton* btnAdd;

    // Modify form controls
    QLineEdit* txtModifyDenumireVeche;
    QLineEdit* txtModifyDenumireNoua;
    QLineEdit* txtModifyTip;
    QLineEdit* txtModifyCadru;
    QLineEdit* txtModifyOre;
    QPushButton* btnModify;

    // Delete form controls
    QLineEdit* txtDeleteDenumire;
    QPushButton* btnDelete;

    // Contract controls
    QLineEdit* txtContractDenumire;
    QPushButton* btnAddToContract;
    QSpinBox* spinContractCount;
    QPushButton* btnGenerateContract;
    QPushButton* btnClearContract;

    // Window opening buttons
    QPushButton* btnSecondWindow;
    QPushButton* btnContractCRUD;
    QPushButton* btnContractReadOnly;
};