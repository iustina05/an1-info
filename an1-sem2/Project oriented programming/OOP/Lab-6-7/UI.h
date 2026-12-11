#pragma once
#include "Service.h"
#include <string>

class UI {
private:
    Service& srv;

    // Meniuri

    void meniuContract();

    // Operatii pe discipline
    void adaugaDisciplina();
    void stergeDisciplina();
    void modificaDisciplina();
    void cautaDisciplina();
    void filtrare();
    void sortare();
    void afiseazaToate();

    // Operatii pe contractul de studiu
    void contractGoleste();
    void contractAdauga();
    void contractGenereaza();
    void contractExport();
    void contractAfiseaza();
    void undo();

public:
    explicit UI(Service& srv) noexcept : srv{srv} {}
    void start(); // Pornește execuția interfeței
    void meniuPrincipal();
};