#include "MelodieTableModel.h"
#include <algorithm>

//cand facem un model nou il legam de parinte, daca are
MelodieTableModel::MelodieTableModel(QObject* parent)
    : QAbstractTableModel(parent) {}
//aceasta functie spune cate melodii avem in total
int MelodieTableModel::rowCount(const QModelIndex&) const {
    return static_cast<int>(melodii.size());
}
/*
 * functia MelodieTableModel returneaza numarul de coloane existente
 */
int MelodieTableModel::columnCount(const QModelIndex&) const {
    return 5; // id, titlu, artist, rank, countRank
}
//aici spunem ce informatie sa apara in fiecare celula
QVariant MelodieTableModel::data(const QModelIndex& index, int role) const {
//daca indexul nu e bun returnam gol
    if (!index.isValid() || role != Qt::DisplayRole)
        return {};

    const Melodie& m = melodii[index.row()];
    switch (index.column()) {
        case 0: return m.id;
        case 1: return m.titlu;
        case 2: return m.artist;
        case 3: return m.rank;
        case 4: return countRank(m.rank);
        default: return {};
    }
}
//aici se initializeaza capetele de tabel pentru fiecare coloana in parte
QVariant MelodieTableModel::headerData(int section, Qt::Orientation orientation, int role) const {
    if (role != Qt::DisplayRole || orientation != Qt::Horizontal)
        return {};

    switch (section) {
        case 0: return "ID";
        case 1: return "Title";
        case 2: return "Artist";
        case 3: return "Rank";
        case 4: return "Count Rank";
        default: return {};
    }
}
//functie setMelodii face sirtarea in functie rank
//este apelata dupa orice modifcare update/stergere
void MelodieTableModel::setMelodii(const std::vector<Melodie>& newMelodii) {
    beginResetModel();
    melodii = newMelodii;
    std::sort(melodii.begin(), melodii.end(), [](const Melodie& a, const Melodie& b) {
        return a.rank < b.rank;
    });
    endResetModel();
}
//functia updateaza o melodia selectata si resorteaza
void MelodieTableModel::updateMelodie(int row, const Melodie& m) {
    if (row < 0 || row >= rowCount()) return;
    melodii[row] = m;
    setMelodii(melodii); // resortare
}
//functia strge o melodie de pe un rand dat , (selectat)

void MelodieTableModel::deleteMelodie(int row) {
    if (row < 0 || row >= rowCount()) return;
    beginRemoveRows(QModelIndex(), row, row);
    melodii.erase(melodii.begin() + row);
    endRemoveRows();
    setMelodii(melodii); // resort
}
//functia returneaza cate melodii au acelasi rank pentru fiecare melodie in parte (in a 5 a coloana)
int MelodieTableModel::countRank(int rank) const {
    return std::count_if(melodii.begin(), melodii.end(), [rank](const Melodie& m) {
        return m.rank == rank;
    });
}
//functia doar returneaza melodia selectata in funtie de rand ca sa o poti folosi in gui
const Melodie& MelodieTableModel::getMelodie(int row) const {
    return melodii.at(row);

}

