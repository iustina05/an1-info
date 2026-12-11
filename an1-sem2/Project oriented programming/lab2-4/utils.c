#include "utils.h"
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

/**
 * Verifica daca un sir contine doar litere si nu este gol.
 */
int isValidString(const char* str) {
    if (str == NULL || str[0] == '\0')
        return 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (!((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')))
            return 0;
    }
    return 1;
}

int isValidPrice(float price) {
    return price > 0;
}

int isValidQuantity(int quantity) {
    return quantity >= 0;
}

/**
 * Verifica daca un ID este unic in cadrul stocului.
 */
int isValidId(Stock* stock, int id) {
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].id == id)
            return 0; // ID-ul nu este unic
    }
    return 1; // ID-ul este unic
}

/* Functii de sortare si filtrare */

/**
 * Functia de comparare pentru sortarea crescatoare dupa pret.
 */
static int comparePriceAsc(const void *a, const void *b) {
    Product* p1 = (Product*)a;
    Product* p2 = (Product*)b;
    if (p1->price < p2->price) return -1;
    if (p1->price > p2->price) return 1;
    return 0;
}

/**
 * Functia de comparare pentru sortarea descrescatoare dupa pret.
 */
static int comparePriceDesc(const void *a, const void *b) {
    return comparePriceAsc(b, a);
}

/**
 * Functia de comparare pentru sortarea crescatoare dupa cantitate.
 */
static int compareQuantityAsc(const void *a, const void *b) {
    Product* p1 = (Product*)a;
    Product* p2 = (Product*)b;
    if (p1->quantity < p2->quantity) return -1;
    if (p1->quantity > p2->quantity) return 1;
    return 0;
}

/**
 * Functia de comparare pentru sortarea descrescatoare dupa cantitate.
 */
static int compareQuantityDesc(const void *a, const void *b) {
    return compareQuantityAsc(b, a);
}

/**
 * Sorteaza produsele din stoc dupa pret.
 */
void sortStockByPrice(Stock* stock, int ascending) {
    if (ascending)
        qsort(stock->products, stock->size, sizeof(Product), comparePriceAsc);
    else
        qsort(stock->products, stock->size, sizeof(Product), comparePriceDesc);
    printStock(*stock);
}

/**
 * Sorteaza produsele din stoc dupa cantitate.
 */
void sortStockByQuantity(Stock* stock, int ascending) {
    if (ascending)
        qsort(stock->products, stock->size, sizeof(Product), compareQuantityAsc);
    else
        qsort(stock->products, stock->size, sizeof(Product), compareQuantityDesc);
    printStock(*stock);
}

/**
 * Filtreaza produsele dupa producator.
 */
void filterStockByManufacturer(const Stock* stock, const char* manufacturer) {
    int found = 0;
    for (int i = 0; i < stock->size; i++) {
        if (strcmp(stock->products[i].manufacturer, manufacturer) == 0) {
            printProduct(stock->products[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Nu s-a gasit niciun produs de la producatorul %s.\n", manufacturer);
    }
}

/**
 * Filtreaza produsele dupa pret.
 */
void filterStockByPrice(const Stock* stock, float price) {
    int found = 0;
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].price == price) {
            printProduct(stock->products[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Nu s-a gasit niciun produs cu pretul %.2f.\n", price);
    }
}

/**
 * Filtreaza produsele dupa cantitate.
 */
void filterStockByQuantity(const Stock* stock, int quantity) {
    int found = 0;
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].quantity == quantity) {
            printProduct(stock->products[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Nu s-a gasit niciun produs cu cantitatea %d.\n", quantity);
    }
}
