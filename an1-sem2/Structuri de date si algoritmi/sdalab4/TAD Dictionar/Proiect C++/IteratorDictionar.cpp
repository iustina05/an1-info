// IteratorDictionar.cpp
#include "IteratorDictionar.h"
#include "Dictionar.h"
#include <exception>

IteratorDictionar::IteratorDictionar(const Dictionar& d) : dict(d) {
	current = d.head;
}

void IteratorDictionar::prim() {
	current = dict.head;
}

void IteratorDictionar::urmator() {
	if (!valid()) {
		throw std::exception();
	}
	current = dict.nodes[current].next;
}

bool IteratorDictionar::valid() const {
	return current != -1;
}

TElem IteratorDictionar::element() const {
	if (!valid()) {
		throw std::exception();
	}
	return dict.nodes[current].data;
}