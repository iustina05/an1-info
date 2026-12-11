#include <iostream>
#include <vector>
#include <stdexcept>
#include <cassert>

/**
 * @brief Returnează toți divizorii pozitivi ai unui număr întreg a.
 *
 * @param a Număr întreg pozitiv (a >= 0)
 * @return vector<int> conținând divizorii lui a, în ordine crescătoare
 *
 * @throws std::invalid_argument dacă a < 0
 *
 * Ex: f(6)  -> {1, 2, 3, 6}
 *     f(1)  -> {1}
 *     f(0)  -> {1, 2, 3, ..., n} (invalid — aruncă excepție)
 */
std::vector<int> f(int a) {
    if (a < 0)
        throw std::invalid_argument("Illegal argument");

    std::vector<int> rez;
    for (int i = 1; i <= a; ++i) {
        if (a % i == 0) {
            rez.push_back(i);
        }
    }
    return rez;
}

void test() {

    try
    {
       f(-1);
    }catch(std::invalid_argument &e){}
    std::vector<int> divizori = f(6);
    std::vector<int> expected = {1, 2, 3, 6};
    assert(divizori == expected); // Test normal
}

int main() {
    test();
    return 0;
}
