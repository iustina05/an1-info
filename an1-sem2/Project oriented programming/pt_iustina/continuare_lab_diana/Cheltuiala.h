#ifndef CHELTUIALA_H
#define CHELTUIALA_H

typedef struct {
    int nr_ap;
    float suma;
    char* tip;
} Cheltuiala;

// Creates a new expense
Cheltuiala* creeaza(int nr_ap, float suma, char* tip);

// Destroys an expense
void distrugeCheltuiala(Cheltuiala* cheltuiala);

#endif // CHELTUIALA_H