#include "UI.h"
#include <iostream>
#include "Service.h"
#include "Disciplina.h"
#include "Undo.h"
#include <stdexcept>
#include <string>
#include <algorithm> // Pentru std::sort, std::copy_if

void UI::start() {
    while (true) {
        meniuPrincipal();
        std::string opt;
        std::getline(std::cin, opt);
        if (opt == "0") break;
        try {
                 if (opt == "1") adaugaDisciplina();
            else if (opt == "2") stergeDisciplina();
            else if (opt == "3") modificaDisciplina();
            else if (opt == "4") cautaDisciplina();
            else if (opt == "5") filtrare();
            else if (opt == "6") sortare();
            else if (opt == "7") afiseazaToate();
            else if (opt == "8") meniuContract();
            else if (opt == "9") undo();

            else std::cout << "Optiune invalida!\n";
        }
        catch (const std::exception& ex) {
            std::cout << "Eroare: " << ex.what() << "\n";
        }
    }
}

// --------------- Meniuri ---------------
void UI::meniuPrincipal() {
    std::cout << "\n=== Meniu Principal ===\n";
    std::cout << "1. Adauga disciplina\n2. Sterge disciplina\n3. Modifica disciplina\n"
              << "4. Cauta disciplina\n5. Filtrare\n6. Sortare\n7. Afiseaza toate\n"
              << "8. Meniu Contract Studii\n9. UNDO\n0. Iesire\nOptiune: ";
}

void UI::meniuContract() {
    while (true) {
        std::cout << "\n--- Meniu Contract Studii ---\n";
        std::cout << "1. Goleste contract\n2. Adauga in contract\n3. Genereaza contract\n"
                  << "4. Export contract\n5. Afiseaza contract\n0. Inapoi\nOptiune: ";
        std::string opt;
        std::getline(std::cin, opt);
        if (opt == "0") break;
        try {
                 if (opt == "1") contractGoleste();
            else if (opt == "2") contractAdauga();
            else if (opt == "3") contractGenereaza();
            else if (opt == "4") contractExport();
            else if (opt == "5") contractAfiseaza();
            else std::cout << "Optiune invalida!\n";
        }
        catch (const std::exception& ex) {
            std::cout << "Eroare: " << ex.what() << "\n";
        }
    }
}

// --------------- Operatii discipline ---------------
void UI::adaugaDisciplina() {
    std::string den, tip, cadru;
    int ore;
    std::cout << "Denumire: "; std::getline(std::cin, den);
    std::cout << "Tip: ";      std::getline(std::cin, tip);
    std::cout << "Cadru: ";    std::getline(std::cin, cadru);
    std::cout << "Ore: ";      std::cin >> ore; std::cin.ignore();
    srv.adaugaDisciplina(den, ore, tip, cadru); // Ordinea corectă a parametrilor
    std::cout << "Disciplina adaugata!\n";
}

void UI::stergeDisciplina() {
    std::string den;
    std::cout << "Denumire: "; std::getline(std::cin, den);
    srv.stergeDisciplina(den);
    std::cout << "Disciplina stearsa!\n";
}

void UI::modificaDisciplina() {
    std::string denVeche, denNoua, tipNou, cadruNou;
    int oreNou;
    std::cout << "Denumire veche: "; std::getline(std::cin, denVeche);
    std::cout << "Denumire noua: ";  std::getline(std::cin, denNoua);
    std::cout << "Tip nou: ";        std::getline(std::cin, tipNou);
    std::cout << "Cadru nou: ";      std::getline(std::cin, cadruNou);
    std::cout << "Ore noi: ";        std::cin >> oreNou; std::cin.ignore();
    srv.modificaDisciplina(denVeche, denNoua, oreNou, tipNou, cadruNou); // Parametrii corecti
    std::cout << "Disciplina modificata!\n";
}

void UI::cautaDisciplina() {
    std::string den;
    std::cout << "Denumire: "; std::getline(std::cin, den);
    const auto& d = srv.cauta(den); // Presupunem că există o funcție Service::cauta()
    std::cout << d.getDenumire() << " | " << d.getTip() << " | "
              << d.getCadruDidactic() << " | " << d.getOrePeSaptamana() << " ore\n";
}
// --------------- Undo ---------------
void UI::undo() {
    try {
        srv.undo();
        std::cout << "Undo realizat cu succes!\n";
    }
    catch (const std::exception& ex) {
        std::cout << "Eroare la undo: " << ex.what() << "\n";
    }
}

// --------------- Filtrare și sortare ---------------
void UI::filtrare() {
    std::string criteriu;
    std::cout << "Filtrare dupa (cadru/ore): ";
    std::getline(std::cin, criteriu);

    if (criteriu == "cadru") {
        std::string cadru;
        std::cout << "Cadru didactic: ";
        std::getline(std::cin, cadru);
        const auto& filtered = srv.filtreazaDupaCadruDidactic(cadru); // Folosește algoritmul corect
        for (const auto& d : filtered) {
            std::cout << d.getDenumire() << " | " << d.getTip() << " | "
                      << d.getCadruDidactic() << " | " << d.getOrePeSaptamana() << " ore\n";
        }
    }
    else if (criteriu == "ore") {
        int ore;
        std::cout << "Ore minim: ";
        std::cin >> ore;
        std::cin.ignore();
        const auto& filtered = srv.filtreazaDupaOre(ore); // Folosește algoritmul corect
        for (const auto& d : filtered) {
            std::cout << d.getDenumire() << " | " << d.getTip() << " | "
                      << d.getCadruDidactic() << " | " << d.getOrePeSaptamana() << " ore\n";
        }
    }
    else {
        std::cout << "Criteriu invalid!\n";
    }
}

void UI::sortare() {
    std::string criteriu;
    std::cout << "Sortare dupa (denumire/ore): ";
    std::getline(std::cin, criteriu);

    std::vector<Disciplina> sorted;
    if (criteriu == "denumire") {
        sorted = srv.sorteazaDupaDenumire(); // Folosește std::sort
    }
    else if (criteriu == "ore") {
        sorted = srv.sorteazaDupaOre(); // Folosește std::sort
    }
    else {
        std::cout << "Criteriu invalid!\n";
        return;
    }

    for (const auto& d : sorted) {
        std::cout << d.getDenumire() << " | " << d.getTip() << " | "
                  << d.getCadruDidactic() << " | " << d.getOrePeSaptamana() << " ore\n";
    }
}

// --------------- Contract studii ---------------
void UI::contractGoleste() {
    srv.golesteContract();
    std::cout << "Contract golit. Total: " << srv.numarDisciplineContract() << " discipline\n"; // Nume corect
}

void UI::contractAdauga() {
    std::string den;
    std::cout << "Denumire: "; std::getline(std::cin, den);
    srv.adaugaInContract(den);
    std::cout << "Adaugat in contract. Total: " << srv.numarDisciplineContract() << " discipline\n"; // Nume corect
}

void UI::contractGenereaza() {
    int nr;
    std::cout << "Numar discipline: ";
    std::cin >> nr;
    std::cin.ignore();
    srv.genereazaContract(nr);
    std::cout << "Contract generat. Total: " << srv.numarDisciplineContract() << " discipline\n";
}

void UI::contractExport() {
    std::string fisier, format;
    std::cout << "Nume fisier: "; std::getline(std::cin, fisier);
    std::cout << "Format (csv/html): "; std::getline(std::cin, format);

    if (format == "csv") {
        srv.exportaContractCSV(fisier);
    }
    else if (format == "html") {
        srv.exportaContractHTML(fisier);
    }
    else {
        std::cout << "Format invalid!\n";
    }
    std::cout << "Export realizat cu succes!\n";
}

void UI::contractAfiseaza() {
    const auto& contract = srv.getContract();
    for (const auto& d : contract) {
        std::cout << d.getDenumire() << " | " << d.getTip() << " | "
                  << d.getCadruDidactic() << " | " << d.getOrePeSaptamana() << " ore\n";
    }
    std::cout << "Total: " << srv.numarDisciplineContract() << " discipline\n";
}

// --------------- Afisare generala ---------------
void UI::afiseazaToate() {
    const auto& all = srv.getAll();
    for (const auto& d : all) {
        std::cout << d.getDenumire() << " | " << d.getTip() << " | "
                  << d.getCadruDidactic() << " | " << d.getOrePeSaptamana() << " ore\n";
    }
}