#ifndef STOCK_H
#define STOCK_H

#include "product.h"

typedef struct {
    Product* products;
    int size;
    int capacity;
} Stock;

/**
 * Creeaza un nou stoc cu o capacitate data.
 */
Stock createStock(int capacity);

/**
 * Adauga un produs in stoc. Daca produsul exista deja, actualizeaza cantitatea.
 */
void addProduct(Stock* stock, Product product);

/**
 * Actualizeaza pretul si cantitatea unui produs existent in stoc.
 */
void updateProduct(Stock* stock, int id, float newPrice, int newQuantity);

/**
 * Vinde o anumita cantitate dintr-un produs din stoc.
 * Daca cantitatea devine 0, produsul ramane in stoc cu cantitatea 0.
 */
void deleteProduct(Stock* stock, int id, int quantity);

/**
 * Sterge definitiv un produs din stoc.
 */
void destroyProduct(Stock* stock, int id);

/**
 * Afiseaza toate produsele din stoc.
 */
void printStock(Stock stock);

/**
 * Elibereaza memoria alocata stocului.
 */
void freeStock(Stock* stock);

#endif
