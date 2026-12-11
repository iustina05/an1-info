#include "IteratorMultime.h"
#include "Multime.h"
#include <exception>
//
using namespace std;

IteratorMultime::IteratorMultime(const Multime& m) : multime(m) {
    // Timp: O(1)
    curent = multime.prim;
}

void IteratorMultime::prim() {
    // Timp: O(1)
    curent = multime.prim;
}

void IteratorMultime::urmator() {
    // Timp: O(1)
    if (!valid()) {
        throw exception();
    }
    curent = curent->urmator;
}

bool IteratorMultime::valid() const {
    // Timp: O(1)
    return curent != nullptr;
}

TElem IteratorMultime::element() const {
    // Timp: O(1)
    if (!valid()) {
        throw exception();
    }
    return curent->valoare;
}