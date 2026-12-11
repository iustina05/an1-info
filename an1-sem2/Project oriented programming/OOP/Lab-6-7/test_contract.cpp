/*#include "contract.h"
#include <cassert>
#include <sstream>
#include <fstream>
#include <iostream>

void test_adaugare_si_golire_contract() {
    ContractStudii c;

    assert(c.numarDiscipline() == 0);

    Disciplina d1{ "Mate", 5, "obligatorie", "Popescu" };
    c.adauga(d1);
    assert(c.numarDiscipline() == 1);

    c.goleste();
    assert(c.numarDiscipline() == 0);
}

void test_getToate() {
    ContractStudii c;
    c.adauga(Disciplina{ "Fizica", 3, "optional", "Ionescu" });
    const auto& v = c.getToate();
    assert(v.size() == 1);
    assert(v[0].getDenumire() == "Fizica");
}

void test_genereaza_contract_valid() {
    ContractStudii c;
    std::vector<Disciplina> lista;
    lista.push_back(Disciplina{ "D1", 1, "tip1", "cadru1" });
    lista.push_back(Disciplina{ "D2", 2, "tip2", "cadru2" });
    lista.push_back(Disciplina{ "D3", 3, "tip3", "cadru3" });

    c.genereaza(2, lista);
    assert(c.numarDiscipline() == 2);
}

void test_genereaza_contract_eroare() {
    ContractStudii c;
    std::vector<Disciplina> lista;
    lista.push_back(Disciplina{ "D1", 1, "tip1", "cadru1" });

    try {
        c.genereaza(2, lista); // nu avem suficiente discipline
        assert(false); // nu ar trebui să ajungem aici
    } catch (const std::runtime_error& e) {
        assert(true); // excepția e ok
    }
}

void test_exportCSV() {
    ContractStudii c;
    c.adauga(Disciplina{ "CSVTest", 4, "tipCSV", "cadruCSV" });

    std::string nume = "test_export.csv";
    c.exportCSV(nume);

    std::ifstream in(nume);
    assert(in.is_open());

    std::string linie;
    std::getline(in, linie);
    assert(linie.find("CSVTest") != std::string::npos);
    in.close();

    std::remove(nume.c_str()); // ștergem fișierul după test
}

void test_exportHTML() {
    ContractStudii c;
    c.adauga(Disciplina{ "HTMLTest", 2, "tipHTML", "cadruHTML" });

    std::string nume = "test_export.html";
    c.exportHTML(nume);

    std::ifstream in(nume);
    assert(in.is_open());

    std::string continut((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    assert(continut.find("HTMLTest") != std::string::npos);
    in.close();

    std::remove(nume.c_str()); // ștergem fișierul după test
}

void run_all_contract_tests() {
    test_adaugare_si_golire_contract();
    test_getToate();
    test_genereaza_contract_valid();
    test_genereaza_contract_eroare();
    test_exportCSV();
    test_exportHTML();
}
*/