#pragma once
#include "Disciplina.h"
#include "Observer.h"
#include <vector>
#include <string>
#include <random>

class ContractStudii : public Observable {
private:
    std::vector<Disciplina> discipline;
    std::mt19937 rng;

public:
    ContractStudii();
    
    void adauga(const Disciplina& disciplina);
    void goleste();
    void genereaza(int numar, const std::vector<Disciplina>& disponibile);
    
    const std::vector<Disciplina>& getToate() const noexcept;
    int numarDiscipline() const noexcept;
    
    void exportCSV(const std::string& fisier) const;
    void exportHTML(const std::string& fisier) const;
};