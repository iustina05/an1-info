#pragma once
#include "artist.h"
#include <vector>
#include <QFile>
#include <QTextStream>

class ArtistRepository {
    std::vector<Artist> artisti;

public:
    // Constructor
    ArtistRepository() = default;
    // Destructor
    ~ArtistRepository() = default;
    void loadFromFile(const QString& filename) {
        artisti.clear();
        QFile file(filename);
        if (!file.open(QIODevice::ReadOnly | QIODevice::Text))
            throw std::runtime_error("Nu s-a putut deschide fișierul!");

        QTextStream in(&file);
        while (!in.atEnd()) {
            QString line = in.readLine();
            QStringList parts = line.split(';');
            if (parts.size() != 4) continue;
            artisti.emplace_back(parts[0], parts[1], parts[2], parts[3]);
        }
    }


    const std::vector<Artist>& getAll() const {
        return artisti;
    }
};
