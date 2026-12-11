#pragma once

    #include <QWidget>
    #include <QTableWidget>
    #include "Service.h"

    class SecondWindow : public QWidget {
        Q_OBJECT

    private:
        Service& service;
        QTableWidget* table{};

    public:
        explicit SecondWindow(Service& service, QWidget* parent = nullptr);
        ~SecondWindow() override;
        void initGUI();
        void loadData();
    };