#pragma once
#include "Multime.h" // Include definiția completă a clasei Multime

typedef int TElem;

class IteratorMultime
{
    friend class Multime;

private:
    // Constructorul primește o referință către Multime
    IteratorMultime(const Multime& m);

    // Referință la multimea iterată
    const Multime& multime;

    // Pointer către nodul curent din listă
    Multime::Nod* curent;

public:
    // Resetează iteratorul la începutul containerului
    void prim();

    // Mută iteratorul la următorul element
    // Aruncă excepție dacă iteratorul nu e valid
    void urmator();

    // Verifică dacă iteratorul e valid
    bool valid() const;

    // Returnează valoarea elementului curent
    // Aruncă excepție dacă iteratorul nu e valid
    TElem element() const;
};