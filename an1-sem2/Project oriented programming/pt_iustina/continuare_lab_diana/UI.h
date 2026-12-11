#ifndef UI_H
#define UI_H

#include "Controller.h"

// UI functions
void adaugare_UI(RepoCheltuieli* repo);
void modificare_UI(RepoCheltuieli* repo);
void stergere_UI(RepoCheltuieli* repo);
void filtrare_prop_UI(RepoCheltuieli* repo);
void filtrare_sortata_UI(RepoCheltuieli* repo);
void afisare(RepoCheltuieli* repo);

// Repository management
RepoCheltuieli* creeaza_repo();
void elibereaza_repo(RepoCheltuieli* repo);

// Undo functionality
int undo(RepoCheltuieli** repo);
void save_state(RepoCheltuieli* repo);
int redo(RepoCheltuieli** repo);
// Main functions
void run_tests();
void run();

#endif // UI_H