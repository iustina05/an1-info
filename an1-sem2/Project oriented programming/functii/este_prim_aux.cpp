#include <iostream>
#include <stdexcept>
#include <cassert>

/**
 * @brief Verifică dacă un număr întreg mai mare decât 1 este prim.
 *
 * @param a Număr întreg (a > 1)
 * @return true dacă a este prim, false altfel
 *
 * @throws const char* dacă a <= 1
 *
 * Ex: f(2)  -> true
 *     f(4)  -> false
 *     f(5)  -> true
 */
bool f(int a) {
    if (a <= 1)
        throw "Illegal argument";

    int aux = 0;
    for (int i = 2; i < a; i++) {
        if (a % i == 0)
            aux++;
    }
    return aux == 0;
}

void test()
{
    try
    {
        f(-1);
    } catch (const char* e){}
    assert(f(1234) == false); // Test cu număr compus
    assert(f(2) == true); // Test cu număr prim
    assert(f(4) == false); // Test cu număr compus
    assert(f(5) == true); // Test cu număr prim

}

int main() {
    test();
    return 0;
}
