#include <stdio.h>
#include "stock.h"
#include "utils.h"
#include "product.h"
#include "tests.h"
#ifdef _MSC_VER
#else
#define SCANF_S_STR(buffer) scanf("%s", buffer)
#endif

/**
 * Afiseaza meniul principal.
 */
void showMenu() {
    printf("\n===== Meniu Stoc Produse =====\n");
    printf("1. Adauga produs\n");
    printf("2. Sterge produs (vinde cantitate)\n");
    printf("3. Actualizeaza produs\n");
    printf("4. Afiseaza stoc\n");
    printf("5. Sorteaza dupa pret\n");
    printf("6. Sorteaza dupa cantitate\n");
    printf("7. Filtreaza dupa producator\n");
    printf("8. Filtreaza dupa pret\n");
    printf("9. Filtreaza dupa cantitate\n");
    printf("10. Sterge definitiv produs\n");
    printf("0. Iesire\n");
    printf("Alege o optiune: ");
}

int main() {

    Stock stock = createStock(10);
    int option;
    test_isValidString();
    test_isValidPrice();
    test_isValidQuantity();
    test_isValidId();

    test_createProduct();
    test_printProduct();
    test_createStock();
    test_addProduct();
    test_updateProduct();
    test_deleteProduct();
    test_destroyProduct();
    test_sortStockByPrice();
    test_sortStockByQuantity();
    test_filterStockByManufacturer();
    test_filterStockByPrice();
    test_filterStockByQuantity();
    test_freeStock();
    test_printStock();
    do {
        showMenu();
        scanf("%d", &option);
        getchar(); // Pentru a evita problemele cu buffer-ul

        if (option == 1) {
            int id, quantity;
            float price;
            char type[50], manufacturer[50], model[50];

            printf("ID: ");
            scanf("%d", &id);
            // Validare ID unic
            if (!isValidId(&stock, id)) {
                printf("Eroare: ID-ul nu este unic!\n");
                continue;
            }

            printf("Tip: ");
            SCANF_S_STR(type);
            printf("Producator: ");
            SCANF_S_STR(manufacturer);
            printf("Model: ");
            SCANF_S_STR(model);

            // Validare stringuri
            if (!isValidString(type) || !isValidString(manufacturer) || !isValidString(model)) {
                printf("Eroare: Campurile de text trebuie sa contina doar litere si sa nu fie goale!\n");
                continue;
            }

            printf("Pret: ");
            scanf("%f", &price);
            if (!isValidPrice(price)) {
                printf("Eroare: Pretul trebuie sa fie mai mare decat 0!\n");
                continue;
            }

            printf("Cantitate: ");
            scanf("%d", &quantity);
            if (!isValidQuantity(quantity)) {
                printf("Eroare: Cantitatea nu poate fi negativa!\n");
                continue;
            }

            Product newProduct = createProduct(id, type, manufacturer, model, price, quantity);
            addProduct(&stock, newProduct);

        } else if (option == 2) {
            int id, quantity;
            printf("Introdu ID-ul produsului de sters (vanzare): ");
            scanf("%d", &id);
            printf("Cantitatea pe care doriti sa o vindeti: ");
            scanf("%d", &quantity);
            deleteProduct(&stock, id, quantity);
        } else if (option == 3) {
            int id, quantity;
            float price;
            printf("Introdu ID-ul produsului de actualizat: ");
            scanf("%d", &id);
            printf("Noul pret: ");
            scanf("%f", &price);
            printf("Noua cantitate: ");
            scanf("%d", &quantity);
            updateProduct(&stock, id, price, quantity);
        } else if (option == 4) {
            printStock(stock);
        }else if (option == 5) {
            int order;
            printf("Alege ordinea de sortare: \n");
            printf("1 - Crescator\n");
            printf("0 - Descrescator\n");
            printf("Optiune: ");
            scanf("%d", &order);
            sortStockByPrice(&stock, order);
        }
        else if (option == 6) {
            int order;
            printf("Alege ordinea de sortare: \n");
            printf("1 - Crescator\n");
            printf("0 - Descrescator\n");
            printf("Optiune: ");
            scanf("%d", &order);
            sortStockByQuantity(&stock, order);

        }else if (option == 7) {
            char manufacturer[50];
            printf("Introdu producatorul: ");
            SCANF_S_STR(manufacturer);
            filterStockByManufacturer(&stock, manufacturer);
        } else if (option == 8) {
            float price;
            printf("Introdu pretul: ");
            scanf("%f", &price);
            filterStockByPrice(&stock, price);
        } else if (option == 9) {
            int quantity;
            printf("Introdu cantitatea: ");
            scanf("%d", &quantity);
            filterStockByQuantity(&stock, quantity);
        } else if (option == 10) {
            int id;
            printf("Introdu ID-ul produsului de sters definitiv: ");
            scanf("%d", &id);
            destroyProduct(&stock, id);
        }
    } while (option != 0);

    freeStock(&stock);
    printf("Program incheiat.\n");
    return 0;
}
