#include "MainWindow.h"
#include<QPushButton>
#include<QLineEdit>
#include<QVBoxLayout>
#include<QTableView>

MainWindow::MainWindow(QWidget* parent):QMainWindow(parent) {
    setupUI();
    setupConnections();
}

void MainWindow::setupUI() {
    m_button=new QPushButton("Click me", this);
    m_input=new QLineEdit(this);
    m_table=new QTableView(this);

    QWidget *central=new QWidget(this);
    QVBoxLayout *layout=new QVBoxLayout(central);
    QVBoxLayout *tipuri=new QVBoxLayout(central);
    layout->addWidget(m_input);
    layout->addWidget(m_button);
    layout->addWidget(m_table);
    tipuri->addWidget(m_button);
    tipuri->addWidget(m_button);

    setCentralWidget(central);
}

void MainWindow::setupConnections() {
    connect(m_button, &QPushButton::clicked, this, &MainWindow::handleButtonClick);
}

void MainWindow::handleButtonClick() {

}