// Dictionar.cpp
#include "Dictionar.h"
#include "IteratorDictionar.h"
#include <iostream>

Dictionar::Dictionar() {
    capacity = 10;
    nodes = new Node[capacity];
    size = 0;
    head = -1;
    tail = -1;
    
    // Initialize free list
    firstEmpty = 0;
    for (int i = 0; i < capacity - 1; i++) {
        nodes[i].next = i + 1;
        nodes[i].prev = i - 1;
    }
    nodes[capacity - 1].next = -1;
    nodes[capacity - 1].prev = -1;
}

Dictionar::~Dictionar() {
    delete[] nodes;
}
//complextate timp O(C) unde C = capacitate (numarul maxim de elemente care pot fi stocate)
void Dictionar::resize() {
    int newCapacity = capacity * 2;
    Node* newNodes = new Node[newCapacity];
    

    for (int i = 0; i < capacity; i++) {
        newNodes[i] = nodes[i];
    }
    firstEmpty = capacity;
    for (int i = capacity; i < newCapacity - 1; i++) {
        newNodes[i].next = i + 1;
        newNodes[i].prev = i - 1;
    }
    newNodes[newCapacity - 1].next = -1;
    newNodes[newCapacity - 1].prev = -1;
    
    delete[] nodes;
    nodes = newNodes;
    capacity = newCapacity;
}
//O(1)
int Dictionar::allocate() {
    if (firstEmpty == -1) {
        resize();
    }
    
    int pos = firstEmpty;
    firstEmpty = nodes[firstEmpty].next;
    return pos;
}
//O(1)
void Dictionar::free(int pos) {
    nodes[pos].next = firstEmpty;
    nodes[pos].prev = -1;
    firstEmpty = pos;
}
//0(n)
TValoare Dictionar::adauga(TCheie c, TValoare v) {
    // Check if key already exists
    int current = head;
    while (current != -1) {
        if (nodes[current].data.first == c) {
            TValoare oldValue = nodes[current].data.second;
            nodes[current].data.second = v;
            return oldValue;
        }
        current = nodes[current].next;
    }
    

    int pos = allocate();
    nodes[pos].data = std::make_pair(c, v);
    nodes[pos].prev = tail;
    nodes[pos].next = -1;
    
    if (tail == -1) {
        head = pos;
    } else {
        nodes[tail].next = pos;
    }
    tail = pos;
    size++;
    
    return NULL_TVALOARE;
}
//O(n)
TValoare Dictionar::cauta(TCheie c) const {
    int current = head;
    while (current != -1) {
        if (nodes[current].data.first == c) {
            return nodes[current].data.second;
        }
        current = nodes[current].next;
    }
    return NULL_TVALOARE;
}
//O(n)
TValoare Dictionar::sterge(TCheie c) {
    int current = head;
    while (current != -1) {
        if (nodes[current].data.first == c) {
            TValoare val = nodes[current].data.second;
            
            if (nodes[current].prev != -1) {
                nodes[nodes[current].prev].next = nodes[current].next;
            } else {
                head = nodes[current].next;
            }
            
            if (nodes[current].next != -1) {
                nodes[nodes[current].next].prev = nodes[current].prev;
            } else {
                tail = nodes[current].prev;
            }
            
            free(current);
            size--;
            return val;
        }
        current = nodes[current].next;
    }
    return NULL_TVALOARE;
}
/*
Funcție adaugaInexistente(d: Dictionar) -> întreg:
    count ← 0                                // contor pentru elementele adăugate
    it ← d.iterator()                        // obține un iterator pentru dicționarul d
    it.prim()                                // poziționează iteratorul la începutul dicționarului d

    Cât timp it.valid() este adevărat:       // parcurge toate elementele din d
        elem ← it.element()                  // obține elementul curent (cheie, valoare)
        Dacă cauta(elem.cheie) == NULL_TVALOARE atunci:   // dacă cheia nu există în dicționarul curent
            adauga(elem.cheie, elem.valoare)              // adaugă perechea în dicționarul curent
            count ← count + 1                             // incrementează contorul
        it.urmator()                           // trece la următorul element

    returnează count                           // returnează numărul de elemente adăugate

 */
//O(n*m) unde n = dimensiunea dictionarului curent, m = dimensiunea dictionarului d
int Dictionar::adaugaInexistente(Dictionar& d)   {
    int count = 0;
    IteratorDictionar it = d.iterator();
    it.prim();

    while (it.valid()) {
        TElem elem = it.element();
        if (this->cauta(elem.first) == NULL_TVALOARE) {
            this->adauga(elem.first, elem.second);
            count++;
        }
        it.urmator();
    }

    return count;
}
int Dictionar::dim() const {
    return size;
}

bool Dictionar::vid() const {
    return size == 0;
}

IteratorDictionar Dictionar::iterator() const {
    return IteratorDictionar(*this);
}