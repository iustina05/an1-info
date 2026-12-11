#ifndef CONTROLLER_H
#define CONTROLLER_H

#include "Cheltuiala.h"

#define MAX_CHELTUIELI 10000

typedef struct {
    Cheltuiala** lista;
    int nr_cheltuieli;
    int capacitate;
} RepoCheltuieli;

typedef int (*FunctieComparare)(void* c1, void* c2);

// Initialization
void init_repo(RepoCheltuieli* repo);
void distrugeLista(RepoCheltuieli* repo);

// CRUD operations
void adaugare(RepoCheltuieli* repo, int numar_apartament, float suma, char* tip);
int cautare(RepoCheltuieli* repo, int numar_apartament, float suma, char* tip);
int stergere(RepoCheltuieli* repo, int nr_ap, float suma, char* tip);
int modificare(RepoCheltuieli* repo, int numar_apartament, float suma, char* tip, float new_suma, char* new_tip);

// Filtering and sorting
int filtrare_prop(RepoCheltuieli* repo, int prop, float equal, int rez[MAX_CHELTUIELI]);
void filtrare_sortata(RepoCheltuieli* repo, int tip, int cresc, int rez[MAX_CHELTUIELI]);
void sortare(RepoCheltuieli* repo, int ord[MAX_CHELTUIELI], FunctieComparare functie);

// Comparison functions
int cmp_tip_cresc(void* c1, void* c2);
int cmp_tip_desc(void* c1, void* c2);
int cmp_suma_cresc(void* c1, void* c2);
int cmp_suma_desc(void* c1, void* c2);

// Test functions
void test_adaugare();
void test_cautare();
void test_stergere();
void test_modificare();
void test_filtrare_prop();
void test_filtrare_sortata();
void test_sortare();
void test_cmp();
void test_filtrare_id();
void test_undo_redo();

#endif // CONTROLLER_H