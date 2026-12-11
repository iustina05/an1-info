#include "Service.h"
#include "Exception.h"
#include <algorithm>
#include <random>
#include <chrono>

Service::Service(DisciplinaRepository& repo) noexcept : repo(repo) {}

void Service::adaugaDisciplina(const std::string& denumire, int ore, const std::string& tip, const std::string& cadruDidactic) {
    Disciplina d{denumire, ore, tip, cadruDidactic};
    for (const auto& existing : repo.getAll()) {
        if (existing.getDenumire() == d.getDenumire()) {
            throw RepoException("Disciplina cu aceasta denumire exista deja!");
        }
    }
    repo.adauga(d);
    undoActions.push_back(std::make_unique<UndoAdauga>(repo, d));
}

void Service::stergeDisciplina(const std::string& denumire) {
    const Disciplina d = repo.cauta(denumire);
    repo.sterge(denumire);
    undoActions.push_back(std::make_unique<UndoSterge>(repo, d));
}

void Service::modificaDisciplina(const std::string& denumireVeche, const std::string& denumireNoua, int ore, const std::string& tip, const std::string& cadruDidactic) {
    // Retrieve the old discipline
    const Disciplina dVechi = repo.cauta(denumireVeche);

    // Create the new discipline with the provided parameters
    Disciplina dNoua{denumireNoua, ore, tip, cadruDidactic};

    // Modify the discipline in the repository
    repo.modifica(denumireVeche, dNoua);

    // Add an undo action to restore the old discipline
    undoActions.push_back(std::make_unique<UndoModifica>(repo, denumireNoua, dVechi));
}

void Service::undo() {
    if (undoActions.empty()) {
        throw RepoException("Nu mai exista actiuni de undo!");
    }
    undoActions.back()->doUndo();
    undoActions.pop_back();
}

const std::vector<Disciplina>& Service::getAll() const noexcept {
    return repo.getAll();
}

Disciplina Service::cauta(const std::string& denumire) const {
    const auto& all = repo.getAll();
    auto it = std::find_if(all.begin(), all.end(),
        [&denumire](const Disciplina& d) { return d.getDenumire() == denumire; });
    if (it == all.end()) {
        throw RepoException("Disciplina nu exista!");
    }
    return *it;
}

std::vector<Disciplina> Service::filtreazaDupaOre(int oreMinim) const {
    std::vector<Disciplina> rezultat;
    const auto& all = repo.getAll();
    std::copy_if(all.begin(), all.end(), std::back_inserter(rezultat),
        [oreMinim](const Disciplina& d) { return d.getOrePeSaptamana() >= oreMinim; });
    return rezultat;
}

std::vector<Disciplina> Service::filtreazaDupaCadruDidactic(const std::string& cadru) const {
    std::vector<Disciplina> rezultat;
    const auto& all = repo.getAll();
    std::copy_if(all.begin(), all.end(), std::back_inserter(rezultat),
        [&cadru](const Disciplina& d) { return d.getCadruDidactic() == cadru; });
    return rezultat;
}

std::vector<Disciplina> Service::sorteazaDupaDenumire() const {
    auto sorted = repo.getAll();
    std::sort(sorted.begin(), sorted.end(),
        [](const Disciplina& a, const Disciplina& b) { return a.getDenumire() < b.getDenumire(); });
    return sorted;
}

std::vector<Disciplina> Service::sorteazaDupaOre() const {
    auto sorted = repo.getAll();
    std::sort(sorted.begin(), sorted.end(),
        [](const Disciplina& a, const Disciplina& b) { return a.getOrePeSaptamana() < b.getOrePeSaptamana(); });
    return sorted;
}

// ----------- Contract - Updated with Observer Pattern -------------
void Service::adaugaInContract(const std::string& denumire) {
    const auto& all = repo.getAll();
    auto it = std::find_if(all.begin(), all.end(),
        [&denumire](const Disciplina& d) { return d.getDenumire() == denumire; });
    if (it == all.end()) {
        throw RepoException("Disciplina nu exista!");
    }
    contract.adauga(*it);
    // Observer notification is handled inside contract.adauga()
}

void Service::golesteContract() {
    contract.goleste();
    // Observer notification is handled inside contract.goleste()
}

void Service::genereazaContract(int cate) {
    const auto& all = repo.getAll();
    if (cate < 0 || static_cast<size_t>(cate) > all.size()) {
        throw RepoException("Numar invalid sau insuficiente discipline!");
    }

    contract.genereaza(cate, all);
    // Observer notification is handled inside contract.genereaza()
}

const std::vector<Disciplina>& Service::getContract() const noexcept {
    return contract.getToate();
}

void Service::exportaContractCSV(const std::string& fisier) const {
    contract.exportCSV(fisier);
}

void Service::exportaContractHTML(const std::string& fisier) const {
    contract.exportHTML(fisier);
}

int Service::numarDisciplineContract() const noexcept {
    return contract.numarDiscipline();
}

// ----------- Observer Pattern Methods -------------
void Service::addContractObserver(Observer* observer) {
    contract.addObserver(observer);
}

void Service::removeContractObserver(Observer* observer) {
    contract.removeObserver(observer);

//void Service::notify() {
 //   contract.notify();
 //   }
}
