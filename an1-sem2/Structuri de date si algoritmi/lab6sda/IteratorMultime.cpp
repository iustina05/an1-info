// IteratorMultime.cpp
#include "IteratorMultime.h"
#include "Multime.h"

IteratorMultime::IteratorMultime(const Multime& m) : multime(m) {
	currentIndex = 0;
	currentNode = nullptr;
	findFirst();
}

void IteratorMultime::findFirst() {
	while (currentIndex < multime.capacity && multime.table[currentIndex] == nullptr) {
		currentIndex++;
	}
	if (currentIndex < multime.capacity) {
		currentNode = multime.table[currentIndex];
	} else {
		currentNode = nullptr;
	}
}

void IteratorMultime::prim() {
	currentIndex = 0;
	findFirst();
}

void IteratorMultime::urmator() {
	if (!valid()) {
		return;
	}

	currentNode = currentNode->next;
	if (currentNode == nullptr) {
		currentIndex++;
		findFirst();
	}
}

bool IteratorMultime::valid() const {
	return currentNode != nullptr;
}

TElem IteratorMultime::element() const {
	if (!valid()) {
		return NULL_TELEM;
	}
	return currentNode->data;
}