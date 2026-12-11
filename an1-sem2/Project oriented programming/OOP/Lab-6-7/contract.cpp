#include "Contract.h"
#include "Exception.h"
#include <fstream>
#include <chrono>
#include <algorithm>

ContractStudii::ContractStudii() : rng(std::chrono::steady_clock::now().time_since_epoch().count()) {}

void ContractStudii::adauga(const Disciplina& disciplina) {
    // Check if discipline already exists in contract
    auto it = std::find_if(discipline.begin(), discipline.end(),
        [&disciplina](const Disciplina& d) {
            return d.getDenumire() == disciplina.getDenumire();
        });
        
    if (it != discipline.end()) {
        throw RepoException("Disciplina există deja în contract!");
    }
        
    discipline.push_back(disciplina);
    notify(); // Notify observers
}

void ContractStudii::goleste() {
    discipline.clear();
    notify(); // Notify observers
}

void ContractStudii::genereaza(int numar, const std::vector<Disciplina>& disponibile) {
    if (numar < 0 || static_cast<size_t>(numar) > disponibile.size()) {
        throw RepoException("Număr invalid de discipline pentru generare!");
    }
        
    discipline.clear();
        
    // Create a copy of available disciplines and shuffle
    auto temp = disponibile;
    std::shuffle(temp.begin(), temp.end(), rng);
        
    // Take first 'numar' disciplines
    for (int i = 0; i < numar && i < static_cast<int>(temp.size()); ++i) {
        discipline.push_back(temp[i]);
    }
        
    notify(); // Notify observers
}

const std::vector<Disciplina>& ContractStudii::getToate() const noexcept {
    return discipline;
}

int ContractStudii::numarDiscipline() const noexcept {
    return static_cast<int>(discipline.size());
}

void ContractStudii::exportCSV(const std::string& fisier) const {
    std::ofstream out(fisier);
    if (!out.is_open()) {
        throw RepoException("Nu se poate crea fișierul CSV!");
    }
        
    out << "Denumire,Tip,Cadru Didactic,Ore pe Saptamana\n";
    for (const auto& d : discipline) {
        out << d.getDenumire() << "," << d.getTip() << ","
            << d.getCadruDidactic() << "," << d.getOrePeSaptamana() << "\n";
    }
    out.close();
}

void ContractStudii::exportHTML(const std::string& fisier) const {
    std::ofstream out(fisier);
    if (!out.is_open()) {
        throw RepoException("Nu se poate crea fișierul HTML!");
    }
        
    out << "<!DOCTYPE html>\n<html>\n<head>\n";
    out << "<title>Contract de Studii</title>\n";
    out << "<style>\n";
    out << "body { font-family: Arial, sans-serif; margin: 40px; }\n";
    out << "table { border-collapse: collapse; width: 100%; }\n";
    out << "th, td { border: 1px solid #ddd; padding: 8px; text-align: left; }\n";
    out << "th { background-color: #f2f2f2; }\n";
    out << "</style>\n</head>\n<body>\n";
    out << "<h1>Contract de Studii</h1>\n";
    out << "<table>\n<tr><th>Denumire</th><th>Tip</th><th>Cadru Didactic</th><th>Ore/Săptămână</th></tr>\n";
    
    for (const auto& d : discipline) {
        out << "<tr><td>" << d.getDenumire() << "</td><td>" << d.getTip() 
            << "</td><td>" << d.getCadruDidactic() << "</td><td>" 
            << d.getOrePeSaptamana() << "</td></tr>\n";
    }
    
    out << "</table>\n</body>\n</html>";
    out.close();
}