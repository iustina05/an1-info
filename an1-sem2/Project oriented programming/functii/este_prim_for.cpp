#include <iostream>
#include <stdexcept>
#include <cassert>

/**
 * @brief Verifică dacă un număr este prim, adică are exact 0 divizori proprii (în afară de 1 și el).
 *
 * @param a Număr întreg (a > 1)
 * @return true dacă a este prim
 * @return false dacă a nu este prim
 *
 * @throws const char* dacă a <= 1
 *
 * Ex: f(7)  -> true
 *     f(10) -> false
 *     f(2)  -> true
 */
bool f(int a) {
    if (a <= 1)
        throw "Illegal argument";

    int aux = 0;
    for (int i = 2; i < a; i++) {
        if (a % i == 0) {
            aux++;
        }
    }
    return aux == 0;
}

void test() {
    // Teste de cazuri normale
    assert(f(2) == true);
    assert(f(3) == true);
    assert(f(4) == false);
    // Test excepții
    try {
        f(1);
        assert(false); // nu ar trebui să ajungă aici
    } catch (const char* msg) {
        assert(std::string(msg) == "Illegal argument");
    }

    try {
        f(0);
        assert(false);
    } catch (const char* msg) {
        assert(std::string(msg) == "Illegal argument");
    }

    try {
        f(-5);
        assert(false);
    } catch (const char* msg) {
        assert(std::string(msg) == "Illegal argument");
    }

    std::cout << "Testele pentru f(int a) [prim - varianta cu for și aux++] au trecut cu succes.\n";
}

int main() {
    test();
    return 0;
}
