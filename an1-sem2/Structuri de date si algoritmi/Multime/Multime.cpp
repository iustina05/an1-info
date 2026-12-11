#include "Multime.h"
#include "IteratorMultime.h"



Multime::Multime() {
    rad = nullptr;
    nrElemente = 0;
}

bool Multime::adauga(TElem elem) {
    if (adauga_rec(rad, elem)) {
        nrElemente++;
        return true;
    }
    return false;
}

bool Multime::adauga_rec(Nod*& nod, TElem e) {
    if (nod == nullptr) {
        nod = new Nod(e);
        return true;
    }
    if (e == nod->e)
        return false;
    if (e < nod->e)
        return adauga_rec(nod->st, e);
    else
        return adauga_rec(nod->dr, e);
}

bool Multime::sterge(TElem elem) {
    if (sterge_rec(rad, elem)) {
        nrElemente--;
        return true;
    }
    return false;
}

bool Multime::sterge_rec(Nod*& nod, TElem e) {
    if (nod == nullptr)
        return false;
    if (e < nod->e)
        return sterge_rec(nod->st, e);
    else if (e > nod->e)
        return sterge_rec(nod->dr, e);
    else {
        if (nod->st == nullptr) {
            Nod* temp = nod->dr;
            delete nod;
            nod = temp;
        } else if (nod->dr == nullptr) {
            Nod* temp = nod->st;
            delete nod;
            nod = temp;
        } else {
            Nod* succ = nod->dr;
            while (succ->st != nullptr)
                succ = succ->st;
            nod->e = succ->e;
            sterge_rec(nod->dr, succ->e);
        }
        return true;
    }
}

bool Multime::cauta(TElem elem) const {
    return cauta_rec(rad, elem);
}

bool Multime::cauta_rec(Nod* nod, TElem e) const {
    if (nod == nullptr)
        return false;
    if (e == nod->e)
        return true;
    if (e < nod->e)
        return cauta_rec(nod->st, e);
    else
        return cauta_rec(nod->dr, e);
}

int Multime::dim() const {
    return nrElemente;
}

bool Multime::vida() const {
    return nrElemente == 0;
}

Multime::~Multime() {
    distruge(rad);
}

void Multime::distruge(Nod* nod) {
    if (nod == nullptr)
        return;
    distruge(nod->st);
    distruge(nod->dr);
    delete nod;
}

IteratorMultime Multime::iterator() const {
    return IteratorMultime(*this);
}
/*Functia diferentaMaxMin():
    Daca radacina este null:
        returneaza -1
    minNod = radacina
    Cat timp minNod are fiu stang:
        minNod = minNod.st
    maxNod = radacina
    Cat timp maxNod are fiu drept:
        maxNod = maxNod.dr
    returneaza maxNod.e - minNod.e
 */
//complexitatea este O(log n) in cazul mwediu
//in cazul cel mai rau este O(n) (cand arborele este degenerat, adica toate nodurile au doar un fiu)
// in cazul cel mai bun este O(1) (cand arborele are doar un nod)
int Multime::diferentaMaxMin() const {
    if (rad == nullptr)
        return -1;

    Nod* minNod = rad;
    while (minNod->st != nullptr)
        minNod = minNod->st;

    Nod* maxNod = rad;
    while (maxNod->dr != nullptr)
        maxNod = maxNod->dr;

    return maxNod->e - minNod->e;
}