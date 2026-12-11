#pragma once
#include <QAbstractTableModel>
#include <vector>
#include "Melodie.h"

class MelodieTableModel : public QAbstractTableModel {
    Q_OBJECT
    std::vector<Melodie> melodii;

public:
    MelodieTableModel(QObject* parent = nullptr);

    int rowCount(const QModelIndex& parent = QModelIndex()) const override;
    int columnCount(const QModelIndex& parent = QModelIndex()) const override;
    QVariant data(const QModelIndex& index, int role = Qt::DisplayRole) const override;
    QVariant headerData(int section, Qt::Orientation orientation, int role) const override;

    void setMelodii(const std::vector<Melodie>& newMelodii);
    void updateMelodie(int row, const Melodie& m);
    void deleteMelodie(int row);
    int countRank(int rank) const;
    const Melodie& getMelodie(int row) const;
};