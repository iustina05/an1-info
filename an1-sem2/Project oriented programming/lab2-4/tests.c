#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include "stock.h"
#include "utils.h"
#include "product.h"

/* ----------------------- TESTE PENTRU VALIDARI ----------------------- */

// Testeaza validitatea unui sir de caractere
void test_isValidString() {
    // Sir valid: contine doar litere
    assert(isValidString("Laptop") == 1);
    assert(isValidString("Dell") == 1);
    // Siruri invalide: gol sau contine caractere nepermise
    assert(isValidString("") == 0);
    assert(isValidString("Laptop1") == 0);
    assert(isValidString("Dell!") == 0);
    // Test pentru pointer NULL
    assert(isValidString(NULL) == 0);
}

// Testeaza validitatea pretului
void test_isValidPrice() {
    assert(isValidPrice(100.0f) == 1);
    assert(isValidPrice(0.0f) == 0);
    assert(isValidPrice(-50.0f) == 0);
}

// Testeaza validitatea cantitatii
void test_isValidQuantity() {
    assert(isValidQuantity(10) == 1);
    assert(isValidQuantity(0) == 1);
    assert(isValidQuantity(-5) == 0);
}

// Testeaza validitatea ID-ului in cadrul stocului
void test_isValidId() {
    Stock stock = createStock(5);
    // La inceput, stocul este gol, deci orice id este unic.
    assert(isValidId(&stock, 1) == 1);
    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    addProduct(&stock, p1);
    // Dupa adaugare, id-ul 1 nu mai este unic, iar 2 este inca unic.
    assert(isValidId(&stock, 1) == 0);
    assert(isValidId(&stock, 2) == 1);
    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA createProduct ----------------------- */
// Verifica daca se creeaza corect un produs cu toate campurile setate corespunzator.
void test_createProduct() {
    Product p = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    assert(p.id == 1);
    assert(strcmp(p.type, "Laptop") == 0);
    assert(strcmp(p.manufacturer, "Dell") == 0);
    assert(strcmp(p.model, "XPS") == 0);
    assert(p.price == 1500.0f);
    assert(p.quantity == 10);
}

/* ----------------------- TESTE PENTRU FUNCTIA printProduct ----------------------- */
// Apelul functiei printProduct este verificat ca sa nu provoace erori (output-ul se verifica manual).
void test_printProduct() {
    Product p = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    printProduct(p);
}

/* ----------------------- TESTE PENTRU FUNCTIA createStock ----------------------- */
// Verifica daca stocul este creat cu capacitatea si dimensiunea corecta.
void test_createStock() {
    Stock stock = createStock(5);
    assert(stock.capacity == 5);
    assert(stock.size == 0);
    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA addProduct ----------------------- */
// Testeaza adaugarea unui produs nou, actualizarea cantitatii daca produsul exista deja si extinderea capacitatii.
void test_addProduct() {
    Stock stock = createStock(2);

    // Adauga un produs nou
    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    addProduct(&stock, p1);
    assert(stock.size == 1);
    assert(stock.products[0].id == 1);
    assert(stock.products[0].quantity == 10);

    // Adauga un produs cu alt ID
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    addProduct(&stock, p2);
    assert(stock.size == 2);

    // Adauga un produs cu acelasi ID ca p1 => se actualizeaza cantitatea
    Product p1_dup = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 5);
    addProduct(&stock, p1_dup);
    assert(stock.size == 2); // nu se adauga un nou produs
    assert(stock.products[0].quantity == 15); // cantitatea s-a adunat

    // Test pentru extinderea capacitatii: initial capacitate 2, adaugam inca un produs
    Product p3 = createProduct(3, "Tablet", "Apple", "iPad", 1200.0f, 15);
    addProduct(&stock, p3);
    assert(stock.size == 3);
    assert(stock.capacity > 2); // capacitatea s-a extins

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA updateProduct ----------------------- */
// Testeaza actualizarea unui produs existent si incercarea de actualizare a unui produs inexistent.
void test_updateProduct() {
    Stock stock = createStock(5);

    // Adauga un produs
    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    addProduct(&stock, p1);

    // Actualizeaza produsul existent
    updateProduct(&stock, 1, 1600.0f, 20);
    assert(stock.products[0].price == 1600.0f);
    assert(stock.products[0].quantity == 20);

    // Test: actualizare produs inexistent (nu se modifica stocul)
    updateProduct(&stock, 999, 1000.0f, 5);
    assert(stock.size == 1);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA deleteProduct ----------------------- */
// Testeaza stergerea unei cantitati dintr-un produs si cazurile in care cantitatea nu este suficienta sau produsul nu exista.
void test_deleteProduct() {
    Stock stock = createStock(5);

    // Adauga un produs
    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    addProduct(&stock, p1);

    // Sterge o cantitate mai mica decat cea disponibila
    deleteProduct(&stock, 1, 5);
    assert(stock.products[0].quantity == 5);

    // Sterge cantitatea ramasa exact; produsul ramane in stoc cu cantitate 0
    deleteProduct(&stock, 1, 5);
    assert(stock.products[0].quantity == 0);

    // Test: incercare de stergere cu o cantitate mai mare decat cea disponibila
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 10);
    addProduct(&stock, p2);
    deleteProduct(&stock, 2, 15); // nu se va schimba cantitatea
    assert(stock.products[1].quantity == 10);

    // Test: incercare de stergere a unui produs inexistent
    deleteProduct(&stock, 999, 5);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA destroyProduct ----------------------- */
// Testeaza stergerea definitiva a unui produs din stoc.
void test_destroyProduct() {
    Stock stock = createStock(5);

    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    addProduct(&stock, p1);
    addProduct(&stock, p2);

    // Sterge definitiv produsul cu ID 1
    destroyProduct(&stock, 1);
    assert(stock.size == 1);
    assert(stock.products[0].id == 2);

    // Test: incercare de stergere a unui produs inexistent
    destroyProduct(&stock, 999);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA sortStockByPrice ----------------------- */
// Testeaza sortarea dupa pret in ordine crescatoare si descrescatoare.
void test_sortStockByPrice() {
    Stock stock = createStock(5);

    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    Product p3 = createProduct(3, "Tablet", "Apple", "iPad", 1200.0f, 15);
    Product p4 = createProduct(4, "Telefon", "Apple", "12pro", 1200.0f, 10);
    addProduct(&stock, p1);
    addProduct(&stock, p2);
    addProduct(&stock, p3);
    addProduct(&stock, p4);

    // Sorteaza dupa pret in ordine crescatoare
    sortStockByPrice(&stock, 1);
    assert(stock.products[0].price == 700.0f);
    // Produsele cu pret 1200.0 pot aparea in orice ordine, dar trebuie sa fie consecutive.
    assert(stock.products[1].price == 1200.0f);
    assert(stock.products[2].price == 1200.0f);
    assert(stock.products[3].price == 1500.0f);

    // Sorteaza dupa pret in ordine descrescatoare
    sortStockByPrice(&stock, 0);
    assert(stock.products[0].price == 1500.0f);
    assert(stock.products[1].price == 1200.0f);
    assert(stock.products[2].price == 1200.0f);
    assert(stock.products[3].price == 700.0f);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA sortStockByQuantity ----------------------- */
// Testeaza sortarea dupa cantitate in ordine crescatoare si descrescatoare.
void test_sortStockByQuantity() {
    Stock stock = createStock(5);

    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    Product p3 = createProduct(3, "Tablet", "Apple", "iPad", 1200.0f, 5);

    addProduct(&stock, p1);
    addProduct(&stock, p2);
    addProduct(&stock, p3);

    // Sorteaza dupa cantitate in ordine crescatoare
    sortStockByQuantity(&stock, 1);
    assert(stock.products[0].quantity == 5);
    assert(stock.products[1].quantity == 10);
    assert(stock.products[2].quantity == 20);

    // Sorteaza dupa cantitate in ordine descrescatoare
    sortStockByQuantity(&stock, 0);
    assert(stock.products[0].quantity == 20);
    assert(stock.products[1].quantity == 10);
    assert(stock.products[2].quantity == 5);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA filterStockByManufacturer ----------------------- */
// Testeaza filtrarea dupa producator; rezultatele se verifica manual prin output.
void test_filterStockByManufacturer() {
    Stock stock = createStock(5);

    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    Product p3 = createProduct(3, "Tablet", "Apple", "iPad", 1200.0f, 15);

    addProduct(&stock, p1);
    addProduct(&stock, p2);
    addProduct(&stock, p3);

    printf("\nFiltrare dupa producator 'Dell':\n");
    filterStockByManufacturer(&stock, "Dell");

    printf("\nFiltrare dupa producator 'HP' (inexistent):\n");
    filterStockByManufacturer(&stock, "HP");

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA filterStockByPrice ----------------------- */
// Testeaza filtrarea dupa pret; rezultatele se verifica manual prin output.
void test_filterStockByPrice() {
    Stock stock = createStock(5);

    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    Product p3 = createProduct(3, "Tablet", "Apple", "iPad", 1200.0f, 15);

    addProduct(&stock, p1);
    addProduct(&stock, p2);
    addProduct(&stock, p3);

    printf("\nFiltrare dupa pret 1200.0:\n");
    filterStockByPrice(&stock, 1200.0f);

    printf("\nFiltrare dupa pret 999.0 (inexistent):\n");
    filterStockByPrice(&stock, 999.0f);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA filterStockByQuantity ----------------------- */
// Testeaza filtrarea dupa cantitate; rezultatele se verifica manual prin output.
void test_filterStockByQuantity() {
    Stock stock = createStock(5);

    Product p1 = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    Product p2 = createProduct(2, "Phone", "Samsung", "Galaxy", 700.0f, 20);
    Product p3 = createProduct(3, "Tablet", "Apple", "iPad", 1200.0f, 5);

    addProduct(&stock, p1);
    addProduct(&stock, p2);
    addProduct(&stock, p3);

    printf("\nFiltrare dupa cantitate 10:\n");
    filterStockByQuantity(&stock, 10);

    printf("\nFiltrare dupa cantitate 100 (inexistent):\n");
    filterStockByQuantity(&stock, 100);

    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA printStock ----------------------- */
// Testeaza ca printStock functioneaza atat cand stocul este gol, cat si cand contine produse.
void test_printStock() {
    Stock stock = createStock(5);
    // Test cu stoc gol
    printStock(stock);
    assert(stock.size==0);
    // Adauga un produs si testeaza output-ul (manual)
    Product p = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    addProduct(&stock, p);
    assert(stock.size==1);
    printStock(stock);
    freeStock(&stock);
}

/* ----------------------- TESTE PENTRU FUNCTIA freeStock ----------------------- */
// Testeaza ca freeStock elibereaza memoria si reseteaza campurile stocului.
void test_freeStock() {
    Stock stock = createStock(5);
    Product p = createProduct(1, "Laptop", "Dell", "XPS", 1500.0f, 10);
    addProduct(&stock, p);
    freeStock(&stock);
    assert(stock.products == NULL);
    assert(stock.size == 0);
    assert(stock.capacity == 0);
}
