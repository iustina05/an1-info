#include <iostream>
#include <vector>
#include <stdexcept>
#include <cassert>
#include <utility>

/**
 * @brief Returnează o pereche cu cei mai mari doi termeni dintr-un vector.
 *
 * @param l Vector de întregi cu cel puțin 2 elemente
 * @return std::pair<int, int> Prima componentă e maximul, a doua e al doilea maxim
 *
 * @throws std::invalid_argument dacă vectorul are mai puțin de 2 elemente
 *
 * Ex: f({1, 5, 3, 7, 2}) -> (7, 5)
 *     f({10, 10, 9})     -> (10, 10)
 */

std::pair<int, int> f(std::vector<int> l) {
    if (l.size() < 2) throw std::invalid_argument("Wrong number of arguments");{};

    std::pair<int, int> rez{-1, -1};
    for (auto el: l) {
        if (el < rez.second) continue;
        if (el > rez.first) {
            rez.second = rez.first;
            rez.first = el;
        } else {
            rez.second = el;
        }
    }
    return rez;
}

void test() {
std::vector<int> li;
    try {
        f(li);
        assert(false); // nu trebuie să ajungă aici
    } catch (std::invalid_argument &e){}

    std::vector<int> l{1,2,3,4,5,9};
    std::pair<int, int> p = f(l);
    assert(p.first==9);
    assert(p.second==5);
}

int main() {
    test();
    std::vector<int> l{1,2,3,4,5,9};
    std::pair<int, int> p = f(l);
    std::cout << p.first << ' ' << p.second << '\n';
    return 0;
}
