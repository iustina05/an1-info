#include <iostream>
#include <stdexcept>
#include <cassert>

/**
 * @brief Inversează cifrele unui număr întreg pozitiv.
 *
 * @param x Număr întreg pozitiv (x > 0)
 * @return int Reprezentarea lui x cu cifrele în ordine inversă
 *
 * @throws std::invalid_argument dacă x <= 0
 *
 * Ex: f(1234) -> 4321
 *     f(10)   -> 1
 */

int f(int x) {
    if (x <= 0)
        throw std::runtime_error("Invalid argument!");
    int rez = 0;
    while (x)
    {
        rez = rez * 10 + x % 10;
        x /= 10;
    }
    return rez;

}
void test() {
    // Test că f(-1) aruncă excepție
    bool exceptie_prinsa = false;
    try {
        f(-1);
    } catch (const std::exception&) {
        exceptie_prinsa = true;
    }
    assert(exceptie_prinsa); // verificăm că excepția chiar a fost aruncată

    // Teste normale
    assert(f(1234) == 4321);
    assert(f(10) == 1);
}


int main() {
    test();
    return 0;
}
