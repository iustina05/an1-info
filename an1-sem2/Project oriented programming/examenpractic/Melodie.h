#pragma once
#include <QString>

class Melodie {
public:
    int id;
    QString titlu;
    QString artist;
    int rank;

    Melodie(int id, const QString& titlu, const QString& artist, int rank)
        : id(id), titlu(titlu), artist(artist), rank(rank) {}
};