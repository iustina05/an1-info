#include <iostream>
#include <vector>
#include <exception>
#include <algorithm> // pentru swap
#include <cassert>

using namespace std;

/*
 * Functie: f
 * --------------------
 * Realizează o partiționare a vectorului l în jurul elementului de pe poziția poz.
 * Toate elementele mai mici decât l[poz] vor fi mutate în stânga,
 * iar cele mai mari în dreapta (nu garantează ordinea internă).
 *
 * Parametri:
 *  - l: referință la vectorul de intregi ce va fi modificat in-place
 *  - poz: poziția pivotului după care se face partiționarea
 *
 * Aruncă std::exception dacă poz este invalid (în afara limitelor vectorului).
 *
 * Complexitate:
 *  - O(n), n = dimensiunea vectorului
 */
void f(vector<int>& l, int poz) {

    if (poz < 0 || poz >= (int)l.size())
        throw exception{};

    int a = 0;
    int b = (int)l.size() - 1;
    int nr = l[poz];

    while (a < b) {
        while (a < b && l[a] < nr) a++;
        while (a < b  && l[b] > nr) b--;
        if (a < b) {
            swap(l[a], l[b]);
            // Dacă după swap, ambele elemente sunt egale cu pivotul, avansăm 'a' pentru a evita bucle infinite
            if (l[a] == l[b] && l[b] == nr) a++;
        }
    }
}

// Testare
void test_f_partition() {
vector<int> l;
    try
    {
        f(l,2);
    } catch (std::exception& e) {}
    l= {1, 3, 2, 5, 4};
    f(l, 1); // Partiționăm în jurul elementului 2
    vector<int> expected = {1, 2, 3, 5, 4}; // Elementele mai mici decât 2 la stânga
    assert(l== expected);

}

int main() {
    vector<int> l;
    l={2,3 , 4, 9, 5};
    f(l,1);
    for (int x : l) {
        cout << x << " ";
    }
    test_f_partition();

    return 0;
}
