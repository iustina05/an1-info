#pragma once
#include "Disciplina.h"
#include "Repository.h"
#include "Contract.h"
#include "Undo.h"
#include "Observer.h"
#include <vector>
#include <memory>
#include <string>

class Service {
private:
    DisciplinaRepository& repo;
    ContractStudii contract;
    std::vector<std::unique_ptr<ActiuneUndo>> undoActions;

public:
    explicit Service(DisciplinaRepository& repo) noexcept;

    // CRUD
    void adaugaDisciplina(const std::string& denumire, int ore, const std::string& tip, const std::string& cadruDidactic);
    void stergeDisciplina(const std::string& denumire);
    void modificaDisciplina(const std::string& denumireVeche, const std::string& denumireNoua, int ore, const std::string& tip, const std::string& cadruDidactic);

    // Undo
    void undo();

    // Acces
    const std::vector<Disciplina>& getAll() const noexcept;
    Disciplina cauta(const std::string& denumire) const;

    // Filtrare
    std::vector<Disciplina> filtreazaDupaOre(int oreMinim) const;
    std::vector<Disciplina> filtreazaDupaCadruDidactic(const std::string& cadru) const;

    // Sortare
    std::vector<Disciplina> sorteazaDupaDenumire() const;
    std::vector<Disciplina> sorteazaDupaOre() const;

    // Contract Studii
    void adaugaInContract(const std::string& denumire);
    void golesteContract();
    void genereazaContract(int cate);
    const std::vector<Disciplina>& getContract() const noexcept;
    void exportaContractCSV(const std::string& fisier) const;
    void exportaContractHTML(const std::string& fisier) const;
    int numarDisciplineContract() const noexcept;

    // Observer pattern for contract
    void addContractObserver(Observer* obs);
    void removeContractObserver(Observer* obs);
};