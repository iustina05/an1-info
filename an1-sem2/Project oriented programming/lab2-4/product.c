#include "product.h"
#include <stdio.h>
#include <string.h>

/**
 * Creeaza un nou produs.
 * Se foloseste strncpy pentru a preveni depasirea bufferului.
 */
Product createProduct(int id, const char* type, const char* manufacturer, const char* model, float price, int quantity) {
    Product product;
    product.id = id;

    strncpy(product.type, type, sizeof(product.type) - 1);
    product.type[sizeof(product.type) - 1] = '\0'; // Asigura terminatorul de sir

    strncpy(product.manufacturer, manufacturer, sizeof(product.manufacturer) - 1);
    product.manufacturer[sizeof(product.manufacturer) - 1] = '\0';

    strncpy(product.model, model, sizeof(product.model) - 1);
    product.model[sizeof(product.model) - 1] = '\0';

    product.price = price;
    product.quantity = quantity;

    return product;
}

/**
 * Afiseaza detaliile unui produs.
 */
void printProduct(Product product) {
    printf("ID: %d, Tip: %s, Producator: %s, Model: %s, Pret: %.2f, Cantitate: %d\n",
           product.id, product.type, product.manufacturer, product.model, product.price, product.quantity);
}
