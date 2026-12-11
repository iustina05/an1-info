#include <iostream>
#pragma once

#define NULL_TELEM -1
typedef int TElem;

class IteratorMultime;  // forward declaration

// Structura unui nod din arbore
struct Nod {
    TElem e;
    Nod* st;
    Nod* dr;

    Nod(TElem el) : e(el), st(nullptr), dr(nullptr) {}
};

class Multime {
    friend class IteratorMultime;

private:
    Nod* rad;         // rădăcina arborelui
    int nrElemente;   // numărul de elemente din mulțime

    // metode recursive ajutătoare
    bool adauga_rec(Nod*& nod, TElem e);
    bool sterge_rec(Nod*& nod, TElem e);
    bool cauta_rec(Nod* nod, TElem e) const;
    void distruge(Nod* nod);

public:
    // constructorul implicit
    Multime();

    // adaugă un element în mulțime
    // returnează true dacă elementul a fost adăugat (nu exista deja)
    bool adauga(TElem e);

    // șterge un element din mulțime
    // returnează true dacă elementul a existat și a fost șters
    bool sterge(TElem e);

    // verifică dacă un element se află în mulțime
    bool cauta(TElem elem) const;

    // returnează numărul de elemente din mulțime
    int dim() const;

    // verifică dacă mulțimea e vidă
    bool vida() const;

    // returnează un iterator pe mulțime
    IteratorMultime iterator() const;

    // destructorul mulțimii
    ~Multime();
    //functie in plus in clasa
    int diferentaMaxMin() const;
};
