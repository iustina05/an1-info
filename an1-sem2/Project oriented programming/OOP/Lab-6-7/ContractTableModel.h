#pragma once
#include <QAbstractTableModel>
#include <QVariant>
#include "Service.h"
#include "Observer.h"

class ContractTableModel : public QAbstractTableModel, public Observer {
    Q_OBJECT

private:
    Service& service;

public:
    explicit ContractTableModel(Service& srv, QObject* parent = nullptr);
    ~ContractTableModel() override;

    // QAbstractTableModel interface
    int rowCount(const QModelIndex& parent = QModelIndex()) const override;
    int columnCount(const QModelIndex& parent = QModelIndex()) const override;
    QVariant data(const QModelIndex& index, int role = Qt::DisplayRole) const override;
    QVariant headerData(int section, Qt::Orientation orientation, int role = Qt::DisplayRole) const override;

    // Observer pattern
    void update() override;
};