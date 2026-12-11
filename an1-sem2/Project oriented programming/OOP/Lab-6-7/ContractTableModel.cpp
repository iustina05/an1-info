
#include "ContractTableModel.h"

#include <qcolor.h>

ContractTableModel::ContractTableModel(Service& srv, QObject* parent)
    : QAbstractTableModel(parent), service(srv) {
}

ContractTableModel::~ContractTableModel() = default;

int ContractTableModel::rowCount(const QModelIndex& parent) const {
    Q_UNUSED(parent)
    return service.numarDisciplineContract();
}

int ContractTableModel::columnCount(const QModelIndex& parent) const {
    Q_UNUSED(parent)
    return 4; // Denumire, Tip, Cadru Didactic, Ore
}

QVariant ContractTableModel::data(const QModelIndex& index, int role) const {
    if (!index.isValid() || index.row() >= service.numarDisciplineContract()) {
        return QVariant();
    }

    const auto& contract = service.getContract();
    const auto& disciplina = contract[index.row()];

    if (role == Qt::DisplayRole) {
        switch (index.column()) {
        case 0: return QString::fromStdString(disciplina.getDenumire());
        case 1: return QString::fromStdString(disciplina.getTip());
        case 2: return QString::fromStdString(disciplina.getCadruDidactic());
        case 3: return disciplina.getOrePeSaptamana();
        default: return QVariant();
        }
    }

    if (role == Qt::BackgroundRole && index.row() % 2 == 0) {
        return QColor(240, 248, 255); // Light blue for alternating rows
    }

    return QVariant();
}

QVariant ContractTableModel::headerData(int section, Qt::Orientation orientation, int role) const {
    if (orientation == Qt::Horizontal && role == Qt::DisplayRole) {
        switch (section) {
        case 0: return "Denumire";
        case 1: return "Tip";
        case 2: return "Cadru Didactic";
        case 3: return "Ore/săpt";
        default: return QVariant();
        }
    }
    return QVariant();
}

void ContractTableModel::update() {
    beginResetModel();
    endResetModel();
}