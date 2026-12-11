#include "Tests.h"
#include "Disciplina.h"
#include "Repository.h"
#include "Service.h"
#include "Contract.h"
#include "Exception.h"
#include <cassert>
#include <stdexcept>
#include <fstream>
#include <iostream>
void testDisciplina() {
    Disciplina d{ "OOP", 5, "obligatoriu", "Popescu" };
    assert(d.getDenumire() == "OOP");
    assert(d.getOrePeSaptamana() == 5);
    assert(d.getTip() == "obligatoriu");
    assert(d.getCadruDidactic() == "Popescu");

    d.setDenumire("SDA");
    d.setOrePeSaptamana(3);
    d.setTip("optional");
    d.setCadruDidactic("Ionescu");

    assert(d.getDenumire() == "SDA");
    assert(d.getOrePeSaptamana() == 3);
    assert(d.getTip() == "optional");
    assert(d.getCadruDidactic() == "Ionescu");
}
void testRepository() {
    // Test constructorul și adăugarea
    DisciplinaRepository repo;
    Disciplina d1{ "OOP", 5, "obligatoriu", "Popescu" };
    Disciplina d2{ "SDA", 3, "optional", "Ionescu" };

    repo.adauga(d1);
    repo.adauga(d2);
    assert(repo.getAll().size() == 2);
    assert(repo.getAll()[0].getDenumire() == "OOP");
    assert(repo.getAll()[1].getDenumire() == "SDA");

    // Test adăugare duplicat
    try {
        repo.adauga(d1);
        assert(false); // Nu ar trebui să ajungă aici
    } catch (const std::runtime_error& e) {
        assert(std::string(e.what()) == "Disciplina cu această denumire există deja!");
    }

    // Test căutare
    assert(repo.cauta("SDA").getCadruDidactic() == "Ionescu");

    // Test ștergere
    repo.sterge("OOP");
    assert(repo.getAll().size() == 1);
    assert(repo.getAll()[0].getDenumire() == "SDA");

    // Test ștergere disciplină inexistentă
    try {
        repo.sterge("OOP");
        assert(false); // Nu ar trebui să ajungă aici
    } catch (const std::runtime_error& e) {
        assert(std::string(e.what()) == "Disciplina nu există!");
    }

    // Test modificare
    Disciplina d3{ "SD", 4, "obligatoriu", "Marin" };
    repo.modifica("SDA", d3);
    assert(repo.cauta("SD").getCadruDidactic() == "Marin");

    // Test modificare disciplină inexistentă
    try {
        repo.modifica("SDA", d3);
        assert(false); // Nu ar trebui să ajungă aici
    } catch (const std::runtime_error& e) {
        assert(std::string(e.what()) == "Disciplina nu există!");
    }

    // Test căutare disciplină inexistentă
    try {
        repo.cauta("NonExistent");
        assert(false); // Nu ar trebui să ajungă aici
    } catch (const std::runtime_error& e) {
        assert(std::string(e.what()) == "Disciplina nu a fost găsită!");
    }
}
void testContractStudii() {
    ContractStudii c;
    Disciplina d1{"X", 2, "tip", "prof"};
    Disciplina d2{"Y", 3, "tip", "prof"};

    c.adauga(d1);
    c.adauga(d2);

    assert(c.numarDiscipline() == 2);
    c.goleste();
    assert(c.numarDiscipline() == 0);

    std::vector<Disciplina> lista = {d1, d2};
    c.genereaza(2, lista);
    assert(c.numarDiscipline() == 2);

    c.exportCSV("test_contract.csv");
    c.exportHTML("test_contract.html");

    std::ifstream f1("test_contract.csv");
    std::ifstream f2("test_contract.html");
    assert(f1.is_open());
    assert(f2.is_open());
    f1.close();
    f2.close();
}

void testUndo() {
    DisciplinaRepository repo("test.txt");
    Service srv(repo);

    srv.adaugaDisciplina("X", 2, "tipX", "profX");
    srv.undo(); // trebuie sa o stearga

    assert(srv.getAll().empty());

    srv.adaugaDisciplina("A", 4, "tipA", "profA");
    srv.stergeDisciplina("A");
    srv.undo(); // trebuie sa o adauge inapoi

    assert(srv.getAll().size() == 1);
    assert(srv.getAll()[0].getDenumire() == "A");

    srv.modificaDisciplina("A", "A", 10, "nou", "nou");
    srv.undo(); // revine la valorile vechi

    assert(srv.getAll()[0].getOrePeSaptamana() == 4);

    try {
        srv.undo(); // golim tot
        srv.undo(); // nu mai avem ce
        assert(false);
    } catch (const std::runtime_error&) {
        assert(true);
    }
}

void testService() {
    DisciplinaRepository repo;
    Service service(repo);

    service.adaugaDisciplina("POO", 6, "obligatoriu", "Marinescu");
    service.adaugaDisciplina("SDA", 4, "obligatoriu", "Ionescu");
    assert(service.getAll().size() == 2);

    // Test adding duplicate discipline
    try {
        service.adaugaDisciplina("POO", 6, "obligatoriu", "Marinescu");
        assert(false);
    } catch (const std::runtime_error& e) {
        assert(true);
    } catch (...) {
        assert(false);
    }

    auto filtrate = service.filtreazaDupaOre(5);
    assert(filtrate.size() == 1);
    assert(filtrate[0].getDenumire() == "POO");

    filtrate = service.filtreazaDupaCadruDidactic("Ionescu");
    assert(filtrate.size() == 1);
    assert(filtrate[0].getDenumire() == "SDA");

    auto sortate = service.sorteazaDupaDenumire();
    assert(sortate[0].getDenumire() < sortate[1].getDenumire());

    sortate = service.sorteazaDupaOre();
    assert(sortate[0].getOrePeSaptamana() < sortate[1].getOrePeSaptamana());

    service.modificaDisciplina("SDA", "SD", 5, "optional", "Marinescu");
    assert(service.getAll().size() == 2);
    assert(service.getAll()[1].getDenumire() == "SD");

    // Test modifying non-existent discipline
    try {
        service.modificaDisciplina("NonExistent", "NewName", 0, "tip", "prof");
        assert(false);
    } catch (const std::runtime_error& e) {
        assert(true);
    } catch (...) {
        assert(false);
    }

    service.stergeDisciplina("SD");
    assert(service.getAll().size() == 1);

    // Test deleting non-existent discipline
    try {
        service.stergeDisciplina("SD");
        assert(false);
    } catch (const std::runtime_error& e) {
        assert(true);
    } catch (...) {
        assert(false);
    }
}
void testRepoFile() {
    {
        std::ofstream out("test.txt");
        out << "D1,3,tip1,prof1\n";
        out << "D2,5,tip2,prof2\n";
        out.close();
    }

    DisciplinaRepository repo("test.txt");
    assert(repo.getAll().size() == 2);

    repo.adauga(Disciplina("D3", 6, "tip3", "prof3"));
    assert(repo.getAll().size() == 3);

    repo.sterge("D3");
    assert(repo.getAll().size() == 2);

    repo.modifica("D1", Disciplina("D1", 10, "nou", "nou"));
    assert(repo.cauta("D1").getOrePeSaptamana() == 10);

    // Cleanup
    std::remove("test.txt");
}
void testRepositoryEdgeCases() {
    DisciplinaRepository repo;

    // Test empty repository
    assert(repo.getAll().empty());

    // Test searching in an empty repository
    try {
        repo.cauta("NonExistent");
        assert(false);
    } catch (const std::runtime_error& e) {
        assert(std::string(e.what()) == "Disciplina nu a fost găsită!");
    }

    // Test deleting from an empty repository
    try {
        repo.sterge("NonExistent");
        assert(false);
    } catch (const std::runtime_error& e) {
        assert(std::string(e.what()) == "Disciplina nu există!");
    }
}
void testServiceEdgeCases() {
    DisciplinaRepository repo;
    Service service(repo);

    // Test filtering on an empty list
    auto filtrate = service.filtreazaDupaOre(5);
    assert(filtrate.empty());

    // Test sorting on an empty list
    auto sortate = service.sorteazaDupaDenumire();
    assert(sortate.empty());

    // Test undo with no operations
    try {
        service.undo();
        assert(false);
    } catch (const std::runtime_error& e) {
//        assert(std::string(e.what()) == "Nu există operații de undo!");
    }
}
void testUndoEdgeCases() {
    DisciplinaRepository repo;
    Service srv(repo);

    // Test undo with no operations
    try {
        srv.undo();
        assert(false);
    } catch (const std::runtime_error& e) {
//7
//assert(std::string(e.what()) == "Nu există operații de undo!");
    }
}
void testContractEdgeCases() {
    ContractStudii c;
    Disciplina d1{"X", 2, "tip", "prof"};
    std::vector<Disciplina> lista = {d1};

    // Test generating more disciplines than available
    try {
        c.genereaza(5, lista);
        assert(false);
    } catch (const std::runtime_error& e) {
///        assert(std::string(e.what()) == "Număr insuficient de discipline disponibile!");
    }

    // Test exporting to an invalid file path
    try {
        c.exportCSV("/invalid_path/test.csv");
        assert(false);
    } catch (const std::runtime_error&) {
        assert(true);
    }
}
void testUndoNoActions() {
    DisciplinaRepository repo;
    Service srv(repo);

    try {
        srv.undo();
        assert(false); // Should not reach here
    } catch (const RepoException& e) {
        assert(std::string(e.what()) == "Nu mai exista actiuni de undo!");
    }
}
void DisciplinaTests::runAllTests()
{
    testDisciplina();
    testService();
    testUndo();
    testRepoFile();
    testContractStudii();
    testContractEdgeCases();
    testRepositoryEdgeCases();
    testServiceEdgeCases();
    testUndoEdgeCases();
    std::cout << "Toate testele au trecut cu succes!" << '\n';
}
