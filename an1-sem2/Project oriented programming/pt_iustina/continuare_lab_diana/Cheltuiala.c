#include "Cheltuiala.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Cheltuiala* creeaza(int nr_ap, float suma, char* tip) {
    Cheltuiala* cheltuiala = malloc(sizeof(Cheltuiala));
    if (!cheltuiala) {
        return NULL;
    }

    cheltuiala->nr_ap = nr_ap;
    cheltuiala->suma = suma;

    if (tip) {
        cheltuiala->tip = malloc(strlen(tip) + 1);
        if (!cheltuiala->tip) {
            free(cheltuiala);  // Eliberăm cheltuiala dacă alocarea pentru tip eșuează
            return NULL;
        }
        strcpy(cheltuiala->tip, tip);
    } else {
        cheltuiala->tip = NULL;
    }

    return cheltuiala;
}
//----------Functia modificata------------------}
void distrugeCheltuiala(Cheltuiala* cheltuiala) {
    if (cheltuiala) {
        free(cheltuiala->tip);  // Eliberăm tipul indiferent dacă e NULL sau nu (free(NULL) e safe)
        free(cheltuiala);
    }
}
/* În funcția creeaza, se aloca memorie pentru cheltuiala->tip dar nu o elibera corespunzător în toate cazurile.
 *
 * Soluția este să modificăm distrugeCheltuiala:
 *void distrugeCheltuiala(Cheltuiala* cheltuiala) {
    free(cheltuiala->tip);
    free(cheltuiala);
}*/
