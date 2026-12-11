#include "Matrice.h"
#include <exception>

//condensata pe coloane
//probelma 7
using namespace std;

// Constructor pentru Matrice
/*COMPLEXITATE TIMP : O(n) verifica daca n si m sunt poz , aloca dinamic mem pt line col val care sunt de capacity =2
 *COMPLEXITATE SPATIU: O(1) se aloca doar 3 vectori de dimensiune capacity care e constanta (2)*/
Matrice::Matrice(int m, int n) {
    if (m <= 0 || n <= 0) throw exception();
    nr_Linii= m;
    nr_Coloane= n;
    capacity=2;
    len =0;
    Line = new int[capacity];
    Col = new int[capacity];
    Val = new int[capacity];

}

// Destructor
// cs O(1)
//ct O(1)
Matrice::~Matrice() {
    delete[] Line;
    delete[] Col;
    delete[] Val;

}
/* Complexitate timp: Theta(n)
 Complexitate spațiu: O(1)
Functia valoareMaxima()
Daca Val.n = 0 atunci
        returneaza NULL
    SfDaca

    max ← Val.e[0]
    Pentru i = 1, Val.n - 1, 1 executa
        Daca Val.e[i] > max atunci
            max ← Val.e[i]`
        SfDaca
    SfPentru

    returneaza max
SfFunctia
*/
int Matrice::valoareMaxima() const {
    if (len == 0)
        return NULL_TVALOARE;

    TElem max = Val[0];
    for (int i = 1; i < len; i++) {
        if (Val[i] > max)
            max = Val[i];
    }
    return max;
}
// Returnează numărul de linii
int Matrice::nrLinii() const {
    return nr_Linii;
}

// Returnează numărul de coloane
int Matrice::nrColoane() const {
    return nr_Coloane;
}

// Căutăm elementul de pe linia i și coloana j
/*Complexitate timp :O(n) Verifică dacă (i, j) este în limitele matricii O(1)
Parcurge vectorii Line, Col și Val pentru a găsi poziția dorită O(n)

O(n) în cel mai rău caz (dacă elementul este ultimul sau nu există).
Complexitate spatiu :O(1) nu foloseste memorie aditionala
 */
TElem Matrice::element(int i, int j) const {
    if (i < 0 || j < 0 || i >= nr_Linii || j >=nr_Coloane)
        throw exception();

    // Căutăm în vectorii Line, Col și Val pentru a găsi elementul
    for (int k = 0; k < len; k++) {
        if (Line[k] == i && Col[k] == j) {
            return Val[k];  // Returnează valoarea găsită
        }
    }
    return NULL_TELEMENT;  // Dacă nu am găsit elementul, returnăm 0
}

// Modificăm un element de la poziția (i, j) și returnăm valoarea veche
/*
 Complexitate timp: cel mai rau caz O(n)
 verif daca i j valid
 cauta pozitia in vectorii line col val  O(n) in cel mai rau caz
 Complexitate spatiala: in caz de realocare
 aloca temporar un nou vector de dimensiune dubla O(n)
 in alte cazuri foloseste doar variabila aux  deci O(1)

 */
TElem Matrice::modifica(int i, int j, TElem e) {
    if (i < 0 || j < 0 || i >= nr_Linii || j >=nr_Coloane)
        throw exception();

    // Căutăm elementul în vectorii Line și Col
    for (int k = 0; k < len; k++) {
        if (Line[k] == i && Col[k] == j) {
            TElem aux = Val[k];  // Salvează valoarea veche
            Val[k] = e;  // Modifică valoarea
            return aux;  // Returnează valoarea veche
        }
    }

    // Dacă nu există, adăugăm elementul
    if (len == capacity) {
        // Dacă nu mai avem loc, dublăm capacitatea
        int newCapacity = capacity * 2;
        int* newLine = new int[newCapacity];
        int* newCol = new int[newCapacity];
        TElem* newVal = new int[newCapacity];
        for (int k = 0; k < len; k++)
        {
            newLine[k] = Line[k];
            newCol[k] = Col[k];
            newVal[k] = Val[k];
        }
        delete[] Line;
        delete[] Col;
        delete[] Val;
        Line = newLine;
        Col = newCol;
        Val = newVal;
    }

    //Adaugare element nou
    Line[len] = i;
    Col[len] = j;
    Val[len] = e;
    len++;


    // Returnăm NULL_TELEMENT (adică valoarea veche, care era 0)
    return NULL_TELEMENT;
}