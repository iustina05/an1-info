`// Disciplina.h

#pragma once
#include <string>

using namespace std;

class Disciplina {
private:
    string denumire;
    int orePeSaptamana;
    string tip;
    string cadruDidactic;

public:
    // Constructor
    Disciplina(const string& denumire, int orePeSaptamana, 
               const string& tip, const string& cadruDidactic);

    // Getters - toate metodele sunt const deoarece nu modifică starea obiectului
    string getDenumire() const { return denumire; }
    int getOrePeSaptamana() const { return orePeSaptamana; }
    string getTip() const { return tip; }
    string getCadruDidactic() const { return cadruDidactic; }

    // Setters
    void setDenumire(const string& denumireNoua) { denumire = denumireNoua; }
    void setOrePeSaptamana(int oreNoi) { orePeSaptamana = oreNoi; }
    void setTip(const string& tipNou) { tip = tipNou; }
    void setCadruDidactic(const string& cadruDidacticNou) { cadruDidactic = cadruDidacticNou; }

    // Metoda pentru a verifica egalitatea a două discipline
    // Folosită pentru a găsi o disciplină specifică în repository
    bool operator==(const Disciplina& other) const {
        return denumire == other.denumire && 
               orePeSaptamana == other.orePeSaptamana &&
               tip == other.tip && 
               cadruDidactic == other.cadruDidactic;
    }
};

// Disciplina.cpp
#include "Disciplina.h"

Disciplina::Disciplina(const string& denumire, int orePeSaptamana, 
                       const string& tip, const string& cadruDidactic) :
    denumire(denumire),
    orePeSaptamana(orePeSaptamana),
    tip(tip),
    cadruDidactic(cadruDidactic) {
}

// Repository.h
#pragma once
#include "Disciplina.h"
#include <vector>
#include <string>
#include <stdexcept>

using namespace std;

class DisciplinaRepository {
private:
    vector<Disciplina> discipline;

public:
    // Adaugă o disciplină în repository
    void adauga(const Disciplina& disciplina);

    // Șterge o disciplină din repository
    void sterge(const string& denumire);

    // Modifică o disciplină existentă
    void modifica(const string& denumire, const Disciplina& disciplinaNoua);

    // Caută o disciplină după denumire
    Disciplina& cauta(const string& denumire);
    const Disciplina& cauta(const string& denumire) const;

    // Returnează toate disciplinele
    const vector<Disciplina>& getAll() const { return discipline; }
};

// Repository.cpp
#include "Repository.h"
#include <algorithm>

using namespace std;

void DisciplinaRepository::adauga(const Disciplina& disciplina) {
    // Verificăm dacă disciplina există deja (după denumire)
    for (const auto& d : discipline) {
        if (d.getDenumire() == disciplina.getDenumire()) {
            throw runtime_error("Disciplina cu această denumire există deja!");
        }
    }
    discipline.push_back(disciplina);
}

void DisciplinaRepository::sterge(const string& denumire) {
    auto it = find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) { return d.getDenumire() == denumire; });
    
    if (it == discipline.end()) {
        throw runtime_error("Disciplina nu există!");
    }
    
    discipline.erase(it);
}

void DisciplinaRepository::modifica(const string& denumire, const Disciplina& disciplinaNoua) {
    auto it = find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) { return d.getDenumire() == denumire; });
    
    if (it == discipline.end()) {
        throw runtime_error("Disciplina nu există!");
    }
    
    *it = disciplinaNoua;
}

Disciplina& DisciplinaRepository::cauta(const string& denumire) {
    auto it = find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) { return d.getDenumire() == denumire; });
    
    if (it == discipline.end()) {
        throw runtime_error("Disciplina nu există!");
    }
    
    return *it;
}

const Disciplina& DisciplinaRepository::cauta(const string& denumire) const {
    auto it = find_if(discipline.begin(), discipline.end(),
        [&denumire](const Disciplina& d) { return d.getDenumire() == denumire; });
    
    if (it == discipline.end()) {
        throw runtime_error("Disciplina nu există!");
    }
    
    return *it;
}

// Service.h
#pragma once
#include "Repository.h"
#include <string>
#include <vector>

using namespace std;

class DisciplinaService {
private:
    DisciplinaRepository& repo;

public:
    // Constructor cu injectare de dependențe
    DisciplinaService(DisciplinaRepository& repo) : repo(repo) {}

    // Adaugă o disciplină
    void adaugaDisciplina(const string& denumire, int orePeSaptamana, 
                          const string& tip, const string& cadruDidactic);

    // Șterge o disciplină
    void stergeDisciplina(const string& denumire);

    // Modifică o disciplină
    void modificaDisciplina(const string& denumireVeche, const string& denumireNoua, 
                            int orePeSaptamana, const string& tip, 
                            const string& cadruDidactic);

    // Returnează toate disciplinele
    const vector<Disciplina>& getAll() const;

    // Filtrează discipline după ore pe săptămână (pentru iterația 2)
    vector<Disciplina> filtreazaDupaOre(int oreMinim) const;

    // Filtrează discipline după cadru didactic (pentru iterația 2)
    vector<Disciplina> filtreazaDupaCadruDidactic(const string& cadruDidactic) const;

    // Sortează disciplinele după denumire (pentru iterația 2)
    vector<Disciplina> sorteazaDupaDenumire() const;

    // Sortează disciplinele după ore pe săptămână (pentru iterația 2)
    vector<Disciplina> sorteazaDupaOre() const;
};

// Service.cpp
#include "Service.h"
#include <algorithm>

using namespace std;

void DisciplinaService::adaugaDisciplina(const string& denumire, int orePeSaptamana, 
                                        const string& tip, const string& cadruDidactic) {
    Disciplina disciplina{denumire, orePeSaptamana, tip, cadruDidactic};
    repo.adauga(disciplina);
}

void DisciplinaService::stergeDisciplina(const string& denumire) {
    repo.sterge(denumire);
}

void DisciplinaService::modificaDisciplina(const string& denumireVeche, 
                                          const string& denumireNoua, 
                                          int orePeSaptamana, 
                                          const string& tip, 
                                          const string& cadruDidactic) {
    Disciplina disciplinaNoua{denumireNoua, orePeSaptamana, tip, cadruDidactic};
    repo.modifica(denumireVeche, disciplinaNoua);
}

const vector<Disciplina>& DisciplinaService::getAll() const {
    return repo.getAll();
}

// Funcționalități pentru iterația 2

vector<Disciplina> DisciplinaService::filtreazaDupaOre(int oreMinim) const {
    const auto& toate = repo.getAll();
    vector<Disciplina> rezultat;
    
    copy_if(toate.begin(), toate.end(), back_inserter(rezultat),
        [oreMinim](const Disciplina& d) { return d.getOrePeSaptamana() >= oreMinim; });
    
    return rezultat;
}

vector<Disciplina> DisciplinaService::filtreazaDupaCadruDidactic(const string& cadruDidactic) const {
    const auto& toate = repo.getAll();
    vector<Disciplina> rezultat;
    
    copy_if(toate.begin(), toate.end(), back_inserter(rezultat),
        [&cadruDidactic](const Disciplina& d) { 
            return d.getCadruDidactic() == cadruDidactic; 
        });
    
    return rezultat;
}

vector<Disciplina> DisciplinaService::sorteazaDupaDenumire() const {
    auto copie = repo.getAll();
    sort(copie.begin(), copie.end(),
        [](const Disciplina& d1, const Disciplina& d2) {
            return d1.getDenumire() < d2.getDenumire();
        });
    return copie;
}

vector<Disciplina> DisciplinaService::sorteazaDupaOre() const {
    auto copie = repo.getAll();
    sort(copie.begin(), copie.end(),
        [](const Disciplina& d1, const Disciplina& d2) {
            return d1.getOrePeSaptamana() < d2.getOrePeSaptamana();
        });
    return copie;
}

// UI.h
#pragma once
#include "Service.h"
#include <string>

using namespace std;

class ConsoleUI {
private:
    DisciplinaService& service;

    // Afișează meniul principal
    void afiseazaMeniu() const;
    
    // Funcții pentru diferite comenzi
    void adaugaDisciplina();
    void stergeDisciplina();
    void modificaDisciplina();
    void afiseazaDiscipline() const;
    
    // Funcții pentru iterația 2
    void filtreazaDiscipline();
    void sorteazaDiscipline();

public:
    ConsoleUI(DisciplinaService& service) : service(service) {}
    
    // Funcția care rulează aplicația
    void run();
};

// UI.cpp
#include "UI.h"
#include <iostream>
#include <limits>

using namespace std;

void ConsoleUI::afiseazaMeniu() const {
    cout << "\n=== Contract de Studii ===\n";
    cout << "1. Adaugă disciplină\n";
    cout << "2. Șterge disciplină\n";
    cout << "3. Modifică disciplină\n";
    cout << "4. Afișează toate disciplinele\n";
    cout << "5. Filtrează discipline\n";
    cout << "6. Sortează discipline\n";
    cout << "0. Ieșire\n";
    cout << "Alegeți o opțiune: ";
}

void ConsoleUI::adaugaDisciplina() {
    string denumire, tip, cadruDidactic;
    int orePeSaptamana;
    
    cout << "Denumire: ";
    getline(cin, denumire);
    
    cout << "Ore pe săptămână: ";
    cin >> orePeSaptamana;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    cout << "Tip: ";
    getline(cin, tip);
    
    cout << "Cadru didactic: ";
    getline(cin, cadruDidactic);
    
    try {
        service.adaugaDisciplina(denumire, orePeSaptamana, tip, cadruDidactic);
        cout << "Disciplina a fost adăugată cu succes!\n";
    } catch (const exception& e) {
        cout << "Eroare: " << e.what() << '\n';
    }
}

void ConsoleUI::stergeDisciplina() {
    string denumire;
    
    cout << "Denumirea disciplinei de șters: ";
    getline(cin, denumire);
    
    try {
        service.stergeDisciplina(denumire);
        cout << "Disciplina a fost ștearsă cu succes!\n";
    } catch (const exception& e) {
        cout << "Eroare: " << e.what() << '\n';
    }
}

void ConsoleUI::modificaDisciplina() {
    string denumireVeche, denumireNoua, tip, cadruDidactic;
    int orePeSaptamana;
    
    cout << "Denumirea disciplinei de modificat: ";
    getline(cin, denumireVeche);
    
    cout << "Denumire nouă: ";
    getline(cin, denumireNoua);
    
    cout << "Ore pe săptămână: ";
    cin >> orePeSaptamana;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    cout << "Tip: ";
    getline(cin, tip);
    
    cout << "Cadru didactic: ";
    getline(cin, cadruDidactic);
    
    try {
        service.modificaDisciplina(denumireVeche, denumireNoua, orePeSaptamana, tip, cadruDidactic);
        cout << "Disciplina a fost modificată cu succes!\n";
    } catch (const exception& e) {
        cout << "Eroare: " << e.what() << '\n';
    }
}

void ConsoleUI::afiseazaDiscipline() const {
    const auto& discipline = service.getAll();
    
    if (discipline.empty()) {
        cout << "Nu există discipline înregistrate.\n";
        return;
    }
    
    cout << "Lista de discipline:\n";
    cout << "-----------------------------------------\n";
    cout << "| Denumire | Ore | Tip | Cadru didactic |\n";
    cout << "-----------------------------------------\n";
    
    for (const auto& d : discipline) {
        cout << "| " << d.getDenumire() << " | " 
              << d.getOrePeSaptamana() << " | " 
              << d.getTip() << " | " 
              << d.getCadruDidactic() << " |\n";
    }
    
    cout << "-----------------------------------------\n";
}

void ConsoleUI::filtreazaDiscipline() {
    cout << "\n=== Filtrare Discipline ===\n";
    cout << "1. Filtrare după ore pe săptămână\n";
    cout << "2. Filtrare după cadru didactic\n";
    cout << "0. Înapoi\n";
    cout << "Alegeți o opțiune: ";
    
    int optiune;
    cin >> optiune;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    vector<Disciplina> rezultat;
    
    switch (optiune) {
        case 1: {
            int oreMinim;
            cout << "Număr minim de ore: ";
            cin >> oreMinim;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            
            rezultat = service.filtreazaDupaOre(oreMinim);
            break;
        }
        case 2: {
            string cadruDidactic;
            cout << "Cadru didactic: ";
            getline(cin, cadruDidactic);
            
            rezultat = service.filtreazaDupaCadruDidactic(cadruDidactic);
            break;
        }
        case 0:
            return;
        default:
            cout << "Opțiune invalidă!\n";
            return;
    }
    
    if (rezultat.empty()) {
        cout << "Nu există discipline care să îndeplinească criteriile.\n";
        return;
    }
    
    cout << "Discipline filtrate:\n";
    cout << "-----------------------------------------\n";
    cout << "| Denumire | Ore | Tip | Cadru didactic |\n";
    cout << "-----------------------------------------\n";
    
    for (const auto& d : rezultat) {
        cout << "| " << d.getDenumire() << " | " 
              << d.getOrePeSaptamana() << " | " 
              << d.getTip() << " | " 
              << d.getCadruDidactic() << " |\n";
    }
    
    cout << "-----------------------------------------\n";
}

void ConsoleUI::sorteazaDiscipline() {
    cout << "\n=== Sortare Discipline ===\n";
    cout << "1. Sortare după denumire\n";
    cout << "2. Sortare după ore pe săptămână\n";
    cout << "0. Înapoi\n";
    cout << "Alegeți o opțiune: ";
    
    int optiune;
    cin >> optiune;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
    vector<Disciplina> rezultat;
    
    switch (optiune) {
        case 1:
            rezultat = service.sorteazaDupaDenumire();
            break;
        case 2:
            rezultat = service.sorteazaDupaOre();
            break;
        case 0:
            return;
        default:
            cout << "Opțiune invalidă!\n";
            return;
    }
    
    cout << "Discipline sortate:\n";
    cout << "-----------------------------------------\n";
    cout << "| Denumire | Ore | Tip | Cadru didactic |\n";
    cout << "-----------------------------------------\n";
    
    for (const auto& d : rezultat) {
        cout << "| " << d.getDenumire() << " | " 
              << d.getOrePeSaptamana() << " | " 
              << d.getTip() << " | " 
              << d.getCadruDidactic() << " |\n";
    }
    
    cout << "-----------------------------------------\n";
}

void ConsoleUI::run() {
    while (true) {
        afiseazaMeniu();
        
        int optiune;
        cin >> optiune;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
        switch (optiune) {
            case 0:
                cout << "Aplicația se închide...\n";
                return;
            case 1:
                adaugaDisciplina();
                break;
            case 2:
                stergeDisciplina();
                break;
            case 3:
                modificaDisciplina();
                break;
            case 4:
                afiseazaDiscipline();
                break;
            case 5:
                filtreazaDiscipline();
                break;
            case 6:
                sorteazaDiscipline();
                break;
            default:
                cout << "Opțiune invalidă! Încercați din nou.\n";
        }
    }
}

// Tests.h
#pragma once
#include "Disciplina.h"
#include "Repository.h"
#include "Service.h"

using namespace std;

class DisciplinaTests {
public:
    // Testează clasa Disciplina
    static void testDisciplina();
    
    // Testează Repository
    static void testRepository();
    
    // Testează Service
    static void testService();
    
    // Rulează toate testele
    static void runAllTests();
};

// Tests.cpp
#include "Tests.h"
#include <cassert>
#include <stdexcept>
#include <iostream>

using namespace std;

void DisciplinaTests::testDisciplina() {
    // Test constructor și getteri
    Disciplina d("Programare", 4, "Obligatorie", "Prof. Popescu");
    assert(d.getDenumire() == "Programare");
    assert(d.getOrePeSaptamana() == 4);
    assert(d.getTip() == "Obligatorie");
    assert(d.getCadruDidactic() == "Prof. Popescu");
    
    // Test setteri
    d.setDenumire("Algoritmi");
    d.setOrePeSaptamana(6);
    d.setTip("Opțională");
    d.setCadruDidactic("Prof. Ionescu");
    
    assert(d.getDenumire() == "Algoritmi");
    assert(d.getOrePeSaptamana() == 6);
    assert(d.getTip() == "Opțională");
    assert(d.getCadruDidactic() == "Prof. Ionescu");
    
    // Test operator ==
    Disciplina d2("Algoritmi", 6, "Opțională", "Prof. Ionescu");
    assert(d == d2);
    
    Disciplina d3("Matematică", 4, "Obligatorie", "Prof. Popescu");
    assert(!(d == d3));
}

void DisciplinaTests::testRepository() {
    DisciplinaRepository repo;
    
    // Test adaugă
    Disciplina d1("Programare", 4, "Obligatorie", "Prof. Popescu");
    Disciplina d2("Algoritmi", 6, "Opțională", "Prof. Ionescu");
    
    repo.adauga(d1);
    assert(repo.getAll().size() == 1);
    
    repo.adauga(d2);
    assert(repo.getAll().size() == 2);
    
    // Test caută
    const auto& gasit = repo.cauta("Programare");
    assert(gasit.getDenumire() == "Programare");
    assert(gasit.getOrePeSaptamana() == 4);
    
    // Test excepție la căutare inexistentă
    try {
        repo.cauta("Matematică");
        assert(false); // Ar trebui să arunce excepție
    } catch (const runtime_error&) {
        assert(true);
    }
    
    // Test modifică
    Disciplina d3("Programare", 5, "Obligatorie", "Prof. Popescu");
    repo.modifica("Programare", d3);
    
    const auto& modificat = repo.cauta("Programare");
    assert(modificat.getOrePeSaptamana() == 5);
    
    // Test șterge
    repo.sterge("Programare");
    assert(repo.getAll().size() == 1);
    
    // Verifică că disciplina corectă a rămas
    assert(repo.getAll()[0].getDenumire() == "Algoritmi");
}

void DisciplinaTests::testService() {
    DisciplinaRepository repo;
    DisciplinaService service(repo);
    
    // Test adaugă
    service.adaugaDisciplina("Programare", 4, "Obligatorie", "Prof. Popescu");
    service.adaugaDisciplina("Algoritmi", 6, "Opțională", "Prof. Ionescu");
    service.adaugaDisciplina("Matematică", 4, "Obligatorie", "Prof. Popescu");
    
    assert(service.getAll().size() == 3);
    
    // Test șterge
    service.stergeDisciplina("Programare");
    assert(service.getAll().size() == 2);
    
    // Test modifică
    service.modificaDisciplina("Algoritmi", "Structuri de Date", 5, "Obligatorie", "Prof. Ionescu");
    
    // Verifică că modificarea s-a făcut corect
    const auto& toate = service.getAll();
    bool gasit = false;
    
    for (const auto& d : toate) {
        if (d.getDenumire() == "Structuri de Date") {
            assert(d.getOrePeSaptamana() == 5);
            assert(d.getTip() == "Obligatorie");
            assert(d.getCadruDidactic() == "Prof. Ionescu");
            gasit = true;
        }
    }
    
    assert(gasit);
    
    // Test filtrare după ore
    auto filtrate = service.filtreazaDupaOre(5);
    assert(filtrate.size() == 1);
    assert(filtrate[0].getDenumire() == "Structuri de Date");
    
    // Test filtrare după cadru didactic
    filtrate = service.filtreazaDupaCadruDidactic("Prof. Popescu");
    assert(filtrate.size() == 1);
    assert(filtrate[0].getDenumire() == "Matematică");
    
    // Test sortare după denumire
    auto sortate = service.sorteazaDupaDenumire();
    assert(sortate.size() == 2);
    assert(sortate[0].getDenumire() == "Matematică");
    assert(sortate[1].getDenumire() == "Structuri de Date");
    
    // Test sortare după ore
    sortate = service.sorteazaDupaOre();
    assert(sortate.size() == 2);
    assert(sortate[0].getDenumire() == "Matematică");
    assert(sortate[1].getDenumire() == "Structuri de Date");
}

void DisciplinaTests::runAllTests() {
    testDisciplina();
    testRepository();
    testService();
    
    cout << "Toate testele au trecut cu succes!\n";
}

// main.cpp
#include "UI.h"
#include "Tests.h"

using namespace std;

int main() {
    // Rulează toate testele
    DisciplinaTests::runAllTests();
    
    // Creează repository, service și UI
    DisciplinaRepository repo;
    DisciplinaService service(repo);
    ConsoleUI ui(service);
    
    // Rulează aplicația
    ui.run();
    
    return 0;
}`