#include <iostream>
#include <stdexcept>
#include <vector>
#include <map>
#include <algorithm>
#include <cassert>

/**
 * @brief Sortează vectorul în funcție de frecvența elementelor (descrescător).
 *        Dacă două elemente au aceeași frecvență, ordinea lor relativă din input se păstrează.
 *
 * @param l vector de intregi (nu trebuie să fie gol)
 * @return vector<int> sortat descrescător după frecvență
 *
 * @throws std::invalid_argument dacă vectorul este gol
 *
 * Ex: f({1, 3, 1, 2, 2, 2}) -> {2, 2, 2, 1, 1, 3}
 */
std::vector<int> f(std::vector<int> l) {
    if (l.empty())
        throw std::invalid_argument("Illegal argument");

    std::map<int, int> c;
    for (auto e : l) {
        c[e]++;
    }

    std::stable_sort(l.begin(), l.end(), [&](int a, int b) {
        return c[a] > c[b];
    });

    return l;
}

void test() {
std::vector<int>l;
    try
    {
        f(l);
    } catch (std::invalid_argument& e) {}
    l = {1, 3, 1, 2, 2, 2};
    std::vector<int> sorted = f(l);
    std::vector rez= {2, 2, 2, 1, 1, 3};
    assert(sorted == rez);
}

int main() {
    test();
    return 0;
}
//
// Created by Admin on 6/13/2025.
//
