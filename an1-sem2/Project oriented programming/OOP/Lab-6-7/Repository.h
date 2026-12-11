#pragma once
#include "Disciplina.h"
#include <vector>
#include <string>

class DisciplinaRepository {
private:
    std::vector<Disciplina> discipline;
    std::string fileName;

    void loadFromFile();    // nou
    void saveToFile();      // nou

public:
    explicit DisciplinaRepository(std::string  fileName);
    DisciplinaRepository() = default; // Default constructor
    void adauga(const Disciplina& disc);
    void sterge(const std::string& denumire);
    void modifica(const std::string& denumire, const Disciplina& disciplinaNoua);
    Disciplina& cauta(const std::string& denumire);
    const Disciplina& cauta(const std::string& denumire) const;

    const std::vector<Disciplina>& getAll() const noexcept;
};
