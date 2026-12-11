#ifndef UTILS_H
#define UTILS_H

#include "stock.h"

/**
 * Verifica daca un sir de caractere este valid (nu este NULL, nu e gol si contine doar litere).
 */
int isValidString(const char* str);

/**
 * Verifica daca pretul este valid (mai mare decat 0).
 */
int isValidPrice(float price);

/**
 * Verifica daca cantitatea este valida (nu este negativa).
 */
int isValidQuantity(int quantity);

/**
 * Verifica daca ID-ul este unic in stoc.
 */
int isValidId(Stock* stock, int id);

/**
 * Sorteaza produsele din stoc dupa pret.
 * Parametrul 'ascending' indica ordinea: 1 pentru crescator, 0 pentru descrescator.
 */
void sortStockByPrice(Stock* stock, int ascending);

/**
 * Sorteaza produsele din stoc dupa cantitate.
 * Parametrul 'ascending' indica ordinea: 1 pentru crescator, 0 pentru descrescator.
 */
void sortStockByQuantity(Stock* stock, int ascending);

/**
 * Filtreaza produsele dupa producator.
 */
void filterStockByManufacturer(const Stock* stock, const char* manufacturer);

/**
 * Filtreaza produsele dupa pret.
 */
void filterStockByPrice(const Stock* stock, float price);

/**
 * Filtreaza produsele dupa cantitate.
 */
void filterStockByQuantity(const Stock* stock, int quantity);

#endif
