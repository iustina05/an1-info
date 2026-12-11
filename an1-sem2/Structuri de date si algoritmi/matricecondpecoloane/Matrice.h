#pragma once

typedef int TElem;
#define NULL_TELEMENT 0

class Matrice {
private:
    int nrL, nrC;              // nr linii si coloane
    int* linie;                // vector cu liniile elementelor nenule
    TElem* valoare;            // vector cu valorile elementelor nenule
    int* coloana;              // inceputurile coloanelor in vectorii de mai sus
    int capacitate;            // capacitatea alocata
    int dim;                   // numar elemente nenule

    void redimensioneaza();    // redimensioneaza vectorii linie si valoare

public:
    Matrice(int nrLinii, int nrColoane);
    ~Matrice();

    int nrLinii() const;
    int nrColoane() const;

    TElem element(int i, int j) const;
    TElem modifica(int i, int j, TElem);
    // returnează valoarea maximă din matrice (doar dintre cele nenule)
    TElem valoareMaxima() const;

};
