#include "Multime.h"
#include "IteratorMultime.h"

#include <iostream>


IteratorMultime Multime::iterator() const {
    // Timp: O(1)
    std::cout << "Iteratorul a fost creat!" << std::endl;
    return IteratorMultime(*this);
}

Multime::Multime() {
    // Timp: O(1)
    std::cout << "Constructorul a fost apelat!" << std::endl;
    prim = nullptr;
    dimensiune = 0;
}
bool Multime::rel(TElem e1, TElem e2) {
    if (e1<=e2){
        return true;
    }
    else {
        return false;
    }
}
bool Multime::adauga(TElem elem) {
    // Timp: O(n), unde n este numărul de elemente din mulțime
    if (prim == nullptr || elem < prim->valoare) {
        prim = new Nod(elem, prim);
        dimensiune++;
        return true;
    }

    if (prim->valoare == elem)
        return false;

    Nod* curent = prim;
    while (curent->urmator != nullptr && curent->urmator->valoare < elem) {
        curent = curent->urmator;
    }

    if (curent->urmator != nullptr && curent->urmator->valoare == elem)
        return false;

    Nod* nou = new Nod(elem, curent->urmator);
    curent->urmator = nou;
    dimensiune++;
    return true;
}

bool Multime::sterge(TElem elem) {
    // Timp: O(n), unde n este numărul de elemente din mulțime
    if (prim == nullptr)
        return false;

    if (prim->valoare == elem) {
        Nod* deSters = prim;
        prim = prim->urmator;
        delete deSters;
        dimensiune--;
        return true;
    }

    Nod* curent = prim;
    while (curent->urmator != nullptr && curent->urmator->valoare < elem) {
        curent = curent->urmator;
    }

    if (curent->urmator != nullptr && curent->urmator->valoare == elem) {
        Nod* deSters = curent->urmator;
        curent->urmator = deSters->urmator;
        delete deSters;
        dimensiune--;
        return true;
    }

    return false;
}

bool Multime::cauta(TElem elem) const {
    // Timp: O(n), unde n este numărul de elemente din mulțime
    Nod* curent = prim;
    while (curent != nullptr && curent->valoare < elem) {
        curent = curent->urmator;
    }

    return curent != nullptr && curent->valoare == elem;
}

int Multime::dim() const {
    // Timp: O(1)
    return dimensiune;
}

bool Multime::vida() const {
    // Timp: O(1)
    return prim == nullptr;
}
//pastreaza doar elementele care apar si in multimea b
void Multime::intersectie(const Multime& b) {
    // Timp: O(n*m), unde n este numărul de elemente din mulțime a si m din b
    Nod* curent = prim;
    Nod* anterior = nullptr;

    while (curent != nullptr) {
        if (!b.cauta(curent->valoare)) {
            Nod* deSters = curent;
            if (anterior == nullptr) {
                prim = curent->urmator;
            } else {
                anterior->urmator = curent->urmator;
            }
            curent = curent->urmator;
            delete deSters;
            dimensiune--;
        } else {
            anterior = curent;
            curent = curent->urmator;
        }
    }
}

Multime::~Multime() {
    // Timp: O(n), unde n este numărul de elemente din mulțime
    Nod* curent = prim;
    while (curent != nullptr) {
        Nod* urm = curent->urmator;
        delete curent;
        curent = urm;
    }
}