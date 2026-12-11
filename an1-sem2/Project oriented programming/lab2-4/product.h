#ifndef PRODUCT_H
#define PRODUCT_H

typedef struct {
    int id;
    char type[50];
    char manufacturer[50];
    char model[50];
    float price;
    int quantity;
} Product;

/**
 * Creeaza un nou produs.
 */
Product createProduct(int id, const char* type, const char* manufacturer, const char* model, float price, int quantity);

/**
 * Afiseaza detaliile unui produs.
 */
void printProduct(Product product);

#endif
