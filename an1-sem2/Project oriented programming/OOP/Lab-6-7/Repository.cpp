#include "Repository.h"
#include <fstream>
#include <sstream>
#include <algorithm>
#include <utility>

#include "Exception.h"

DisciplinaRepository::DisciplinaRepository(std::string  fileName) : fileName{std::move(fileName)} {
    loadFromFile();
}
void DisciplinaRepository::loadFromFile() {
    discipline.clear();
    std::ifstream in(fileName);
    if (!in.is_open()) return;

    std::string line;
    while (std::getline(in, line)) {
        std::istringstream iss(line);
        std::string den, tip, cadru;
        int ore;

        std::getline(iss, den, ',');
        iss >> ore;
        iss.ignore(1); // sărim peste ','
        std::getline(iss, tip, ',');
        std::getline(iss, cadru);

        // Check for duplicates before adding
        if (std::any_of(discipline.begin(), discipline.end(),
                        [&den](const Disciplina& d) { return d.getDenumire() == den; })) {
            continue; // Skip duplicate entries
                        }

        discipline.emplace_back(den, ore, tip, cadru);
    }
    in.close();
}

void DisciplinaRepository::saveToFile()
{
    std::ofstream out(fileName);
    for (const auto& d : discipline) {
        out << d.getDenumire() << "," << d.getOrePeSaptamana() << ","
            << d.getTip() << "," << d.getCadruDidactic() << "\n";
    }
    out.close();
}

void DisciplinaRepository::adauga(const Disciplina& disc) {
    for (const auto& d : discipline) {
        if (d.getDenumire() == disc.getDenumire()) {
            throw RepoException("Disciplina cu această denumire există deja!");
        }
    }
    discipline.push_back(disc);
    saveToFile();
}

void DisciplinaRepository::sterge(const std::string& denumire) {
    auto it = std::find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) {
            return d.getDenumire() == denumire;
        });

    if (it == discipline.end()) {
        throw RepoException("Disciplina nu există!");
    }

    discipline.erase(it);
    saveToFile();
}

void DisciplinaRepository::modifica(const std::string& denumire, const Disciplina& disciplinaNoua) {
    auto it = std::find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) {
            return d.getDenumire() == denumire;
        });

    if (it == discipline.end()) {
        throw  RepoException("Disciplina nu există!");
    }

    *it = disciplinaNoua;
    saveToFile();
}

Disciplina& DisciplinaRepository::cauta(const std::string& denumire) {
    auto it = std::find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) {
            return d.getDenumire() == denumire;
        });

    if (it == discipline.end()) {
        throw RepoException("Disciplina nu a fost găsită!");
    }

    return *it;
}

const std::vector<Disciplina>& DisciplinaRepository::getAll() const noexcept {
    return discipline;
}
