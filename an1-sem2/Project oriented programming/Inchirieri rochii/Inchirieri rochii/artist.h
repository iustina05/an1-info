#pragma once
#include <QString>

class Artist {
    QString cod, nume, gen, scena;

public:
    Artist(const QString& c, const QString& n, const QString& g, const QString& s)
        : cod(c), nume(n), gen(g), scena(s) {}

    const QString& getCod() const { return cod; }

    const QString& getNume() const { return nume; }
    const QString& getGen() const { return gen; }
    const QString& getScena() const { return scena; }
};
