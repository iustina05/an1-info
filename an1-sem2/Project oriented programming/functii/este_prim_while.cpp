#include <iostream>
#include <stdexcept>
#include <cassert>

/**
 * @brief Verifică dacă un număr este prim (divizibil doar cu 1 și el însuși).
 *
 * @param a Număr întreg pozitiv (a > 0)
 * @return true dacă este prim
 * @return false dacă nu este prim
 *
 * @throws std::invalid_argument dacă a <= 0
 *
 * Ex: f(7)  -> true
 *     f(10) -> false
 *     f(1)  -> false
 */
bool f(int a) {
    if (a <= 0)
        throw std::invalid_argument("Illegal argument");

    int d = 2;
    while (d < a && a % d > 0)
        d++;

    return d >= a;
}

void test()
{
    // Teste normale
    try
    {
        f(-1);
    } catch (std::invalid_argument& e){}
    try
    {
        f(0);

    }catch (std::invalid_argument& e){}

    assert(f(2) == true);
    assert(f(3) == true);
    assert(f(4) == false);
    assert(f(1) == true);


}

int main() {
    test();
    return 0;
}
