#include "Matrice.h"
#include <exception>
using namespace std;

Matrice::Matrice(int m, int n) {
    // Complexitate: theta(n) (inițializarea vectorului coloana)
    if (m <= 0 || n <= 0)
        throw exception();

    nrL = m; // număr linii
    nrC = n; // număr coloane
    capacitate = 10;
    dim = 0;

    linie = new int[capacitate];
    valoare = new TElem[capacitate];
    coloana = new int[nrC + 1];

    for (int i = 0; i <= nrC; ++i)
        coloana[i] = 0;  // Inițial nu avem elemente nenule
}

Matrice::~Matrice() {
    // Complexitate: Θ(1)
    delete[] linie;
    delete[] valoare;
    delete[] coloana;
}

int Matrice::nrLinii() const {
    // Complexitate: Θ(1)
    return nrL;
}

int Matrice::nrColoane() const {
    // Complexitate: Θ(1)
    return nrC;
}

void Matrice::redimensioneaza() {
    // Complexitate: Θ(dim) (copierea elementelor existente)
    int nouaCap = capacitate * 2;
    int* linieNou = new int[nouaCap];
    TElem* valoareNou = new TElem[nouaCap];

    for (int i = 0; i < dim; ++i) {
        linieNou[i] = linie[i];
        valoareNou[i] = valoare[i];
    }

    delete[] linie;
    delete[] valoare;

    linie = linieNou;
    valoare = valoareNou;
    capacitate = nouaCap;
}
/*
 * Function valoareMaxima():
    If dim == 0 Then
        Return NULL_TELEMENT

    maxim ← valoare[0]
    For i from 1 to dim - 1 Do
        If valoare[i] > maxim Then
            maxim ← valoare[i]
    End For

    Return maxim
End Function
 */
TElem Matrice::valoareMaxima() const {
    // Complexitate: Θ(dim) (parcurgerea tuturor elementelor nenule)
    if (dim == 0)
        return NULL_TELEMENT;

    TElem maxim = valoare[0];
    for (int i = 1; i < dim; ++i) {
        if (valoare[i] > maxim)
            maxim = valoare[i];
    }
    return maxim;
}

TElem Matrice::element(int i, int j) const {
    // Complexitate: O(nrElementeColoana) (căutare în coloana specificată)
    if (i < 0 || i >= nrL || j < 0 || j >= nrC)
        throw exception();

    int start = coloana[j];
    int end = coloana[j + 1];

    for (int k = start; k < end; ++k) {
        if (linie[k] == i)
            return valoare[k];
    }
    return NULL_TELEMENT;
}

TElem Matrice::modifica(int i, int j, TElem e) {
    // Complexitate: O(nrElementeColoana + dim) (căutare + inserare/ștergere)
    if (i < 0 || i >= nrL || j < 0 || j >= nrC)
        throw exception();

    int start = coloana[j];
    int end = coloana[j + 1];

    for (int k = start; k < end; ++k) {
        if (linie[k] == i) {
            TElem vechi = valoare[k];
            if (e == NULL_TELEMENT) {
                // ștergere
                for (int p = k; p < dim - 1; ++p) {
                    linie[p] = linie[p + 1];
                    valoare[p] = valoare[p + 1];
                }
                dim--;
                for (int p = j + 1; p <= nrC; ++p)
                    coloana[p]--;
            } else {
                valoare[k] = e;
            }
            return vechi;
        }
    }

    // Nu există element acolo
    if (e != NULL_TELEMENT) {
        if (dim == capacitate)
            redimensioneaza(); // Θ(dim)

        int poz = coloana[j + 1];  // poziție de inserare
        while (poz > start && linie[poz - 1] > i)
            --poz;

        for (int p = dim; p > poz; --p) {
            linie[p] = linie[p - 1];
            valoare[p] = valoare[p - 1];
        }

        linie[poz] = i;
        valoare[poz] = e;
        dim++;

        for (int p = j + 1; p <= nrC; ++p)
            coloana[p]++;
    }
    return NULL_TELEMENT;
}