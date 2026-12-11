#include "TestScurt.h"
#include <assert.h>
#include "Matrice.h"
#include <iostream>

using namespace std;

void testAll() { //apelam fiecare functie sa vedem daca exista
    Matrice m(4,4);
    assert(m.nrLinii() == 4);
    assert(m.nrColoane() == 4);
    //adaug niste elemente
    m.modifica(1,1,5);
    assert(m.element(1,1) == 5);
    m.modifica(1,1,6);
    assert(m.element(1,2) == NULL_TELEMENT);
    // Test 1: Matrice goală → NULL_TVALOARE
    assert(m.valoareMaxima() == 6);

    // Test 2: Matrice cu un element
    m.modifica(1,1,5);
    assert(m.valoareMaxima() == 5);

    // Test 3: Matrice cu elemente multiple
    m.modifica(2,3,10);
    m.modifica(3,0,7);
    assert(m.valoareMaxima() == 10);

    // Test 4: Toate elementele egale
    Matrice m2(3,3);
    m2.modifica(0,0,5);
    m2.modifica(1,1,5);
    assert(m2.valoareMaxima() == 5);
    std::cout<<"Toate testele au trecut cu succes"<<std::endl;
}