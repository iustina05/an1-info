#pragma once

#include "Multime.h"
#include <stack>

class IteratorMultime {
    friend class Multime;

private:
    const Multime& m;
    std::stack<Nod*> stiva; // folosim o stivă pentru parcurgerea în inordine

    // constructor privat, folosit de `Multime::iterator()`
    IteratorMultime(const Multime& m);

    // adaugă toți strămoșii stânga ai nodului în stivă
    void prim_nod(Nod* nod);

public:
    // poziționează iteratorul pe primul element (cel mai mic)
    void prim();

    // mută iteratorul la următorul element
    void urmator();

    // returnează elementul curent
    TElem element() const;

    // verifică dacă iteratorul e valid
    bool valid() const;
};
