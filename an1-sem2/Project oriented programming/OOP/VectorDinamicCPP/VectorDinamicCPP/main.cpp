#include "VectDin.h"
#include "Pet.h"
#include <cassert>
#include <vector>
#include <string>

/*
  Funcție folosită în teste.
  Primește vector prin valoare -> copy constructor
  Returnează prin valoare -> copy/move constructor
*/
template <typename MyVector>
MyVector testCopyIterate(MyVector v) {
    double totalPrice = 0;
    for (auto el : v) {
        totalPrice += el.getPrice();
    }
    Pet p{ "total", "tt", totalPrice };
    v.add(p);
    return v;
}

template <typename MyVector>
void addPets(MyVector& v, int cate) {
    for (int i = 0; i < cate; i++) {
        Pet p{ std::to_string(i) + "_type", std::to_string(i) + "_spec", i + 10.0 };
        v.add(p);
    }
}

/*
Testare constructori / assignment
*/
template <typename MyVector>
void testCreateCopyAssign() {
    MyVector v; // default constructor
    addPets(v, 100);
    assert(v.size() == 100);
    assert(v.get(50).getType() == "50_type");

    MyVector v2{ v }; // copy constructor
    assert(v2.size() == 100);
    assert(v2.get(50).getType() == "50_type");

    MyVector v3;
    v3 = v; // assignment
    assert(v3.size() == 100);
    assert(v3.get(50).getType() == "50_type");

    auto v4 = testCopyIterate(v3);
    assert(v4.size() == 101);
    assert(v4.get(50).getType() == "50_type");
}

/*
Test pentru move constructor și move assignment
*/
template <typename MyVector>
void testMoveConstrAssgnment() {
    std::vector<MyVector> v;
    v.push_back(MyVector{});  // move constructor
    v.insert(v.begin(), MyVector{}); // move constructor
    assert(v.size() == 2);

    MyVector v2;
    addPets(v2, 50);
    v2 = MyVector{};  // move assignment
    assert(v2.size() == 0);
}

template <typename MyVector>
void testAll() {
    testCreateCopyAssign<MyVector>();
    testMoveConstrAssgnment<MyVector>();
}

int main() {
    testAll<VectorDinamic<Pet>>(); //clasa pet istvan

    return 0;
}
