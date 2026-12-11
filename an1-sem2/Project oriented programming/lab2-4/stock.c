#include "stock.h"
#include <stdlib.h>
#include <stdio.h>

/**
 * Creeaza un nou stoc cu o capacitate data.
 * Se aloca memorie pentru vectorul de produse si se verifica alocarea.
 */
Stock createStock(int capacity) {
    Stock stock;
    stock.products = (Product*)malloc(capacity * sizeof(Product));
    stock.size = 0;
    stock.capacity = capacity;
    return stock;
}

/**
 * Adauga un produs in stoc. Daca produsul exista deja, actualizeaza doar cantitatea.
 * Se extinde capacitatea stocului daca este necesar.
 */
void addProduct(Stock* stock, Product product) {
    // Verifica daca produsul exista deja
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].id == product.id) {
            stock->products[i].quantity += product.quantity;
            printf("Produsul exista deja. Cantitatea actualizata.\n");
            return;
        }
    }
    // Extinderea capacitatii daca este necesar
    if (stock->size == stock->capacity) {
        int newCapacity = stock->capacity * 2;
        Product* newProducts = (Product*)malloc(newCapacity * sizeof(Product));

        for (int i = 0; i < stock->size; i++) {
            newProducts[i] = stock->products[i];
        }
        free(stock->products);
        stock->products = newProducts;
        stock->capacity = newCapacity;
    }
    stock->products[stock->size++] = product;
    printf("Produsul a fost adaugat cu succes!\n");
}

/**
 * Actualizeaza pretul si cantitatea unui produs existent in stoc.
 */
void updateProduct(Stock* stock, int id, float newPrice, int newQuantity) {
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].id == id) {
            stock->products[i].price = newPrice;
            stock->products[i].quantity = newQuantity;
            printf("Produsul a fost actualizat.\n");
            return;
        }
    }
    printf("Produsul cu ID %d nu a fost gasit.\n", id);
}

/**
 * Vinde o anumita cantitate dintr-un produs din stoc.
 * Daca stocul nu este suficient, afiseaza un mesaj de eroare.
 * Daca cantitatea ramasa devine 0, se afiseaza un mesaj corespunzator.
 */
void deleteProduct(Stock* stock, int id, int quantity) {
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].id == id) {
            if (stock->products[i].quantity < quantity) {
                printf("Eroare: Nu exista suficient stoc. Disponibil: %d, Solicitare: %d\n",
                       stock->products[i].quantity, quantity);
                return;
            }
            stock->products[i].quantity -= quantity;
            if (stock->products[i].quantity == 0) {
                printf("Produsul cu ID-ul %d a ramas fara stoc, dar va ramane in stoc cu cantitatea 0.\n", id);
            } else {
                printf("Produsul a fost vandut. Cantitate ramasa: %d\n", stock->products[i].quantity);
            }
            return;
        }
    }
    printf("Eroare: Produsul cu ID-ul %d nu a fost gasit.\n", id);
}

/**
 * Sterge definitiv un produs din stoc.
 * Se muta toate elementele ulterioare cu o pozitie in stanga.
 */
void destroyProduct(Stock* stock, int id) {
    for (int i = 0; i < stock->size; i++) {
        if (stock->products[i].id == id) {
            for (int j = i; j < stock->size - 1; j++) {
                stock->products[j] = stock->products[j + 1];
            }
            stock->size--;
            printf("Produsul cu ID-ul %d a fost sters din stoc.\n", id);
            return;
        }
    }
    printf("Eroare: Produsul cu ID-ul %d nu a fost gasit.\n", id);
}

/**
 * Afiseaza toate produsele din stoc.
 */
void printStock(Stock stock) {
    if (stock.size == 0) {
        printf("Stocul este gol.\n");
        return;
    }
    for (int i = 0; i < stock.size; i++) {
        printProduct(stock.products[i]);
    }
}

/**
 * Elibereaza memoria alocata pentru stoc.
 */
void freeStock(Stock* stock) {
    free(stock->products);
    stock->products = NULL;
    stock->size = 0;
    stock->capacity = 0;
}
