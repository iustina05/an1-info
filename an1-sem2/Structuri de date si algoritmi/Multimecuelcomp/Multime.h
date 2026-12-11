#pragma once

#define NULL_TELEM -1
typedef int TElem;

class IteratorMultime;

class Multime {
    friend class IteratorMultime;

private:
    // structura nodului din lista simplu înlănțuită
    struct Nod {
        TElem valoare;
        Nod* urmator;

        Nod(TElem v, Nod* urm = nullptr) : valoare(v), urmator(urm) {}
    };

    Nod* prim;         // începutul listei
    int dimensiune;    // număr de elemente din mulțime

public:
    // constructorul implicit
    Multime();
    bool rel(TElem a, TElem b);

    // adauga un element in multime
    // returneaza adevarat daca elementul a fost adaugat (nu exista deja in multime)
    bool adauga(TElem e);

    // sterge un element din multime
    // returneaza adevarat daca elementul a existat si a fost sters
    bool sterge(TElem e);

    // verifica daca un element se afla in multime
    bool cauta(TElem elem) const;

    // intoarce numarul de elemente din multime
    int dim() const;

    // verifica daca multimea e vida
    bool vida() const;

    // returneaza un iterator pe multime
    IteratorMultime iterator() const;
    //pastreaza doar elementele care apar si in multimea b
    void intersectie(const Multime& b);
    // destructorul multimii
    ~Multime();
};
