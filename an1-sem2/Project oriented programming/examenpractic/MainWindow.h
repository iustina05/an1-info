#pragma once
#include <QMainWindow>
#include "MelodieTableModel.h"
#include <QTableView>
#include <QPushButton>


class MainWindow : public QMainWindow {

    MelodieTableModel* model;
    QTableView* tableView;
    QLineEdit* titleEdit;
    QSlider* rankSlider;
    QPushButton* updateButton;
    QPushButton* deleteButton;

    void loadFromFile(const QString& filename) const;
    void saveToFile(const QString& filename)const;

public:
    MainWindow(QWidget* parent = nullptr);
};