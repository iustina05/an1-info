#include "IteratorMultime.h"

IteratorMultime::IteratorMultime(const Multime& multime) : m(multime) {
	prim();
}

void IteratorMultime::prim_nod(Nod* nod) {
	while (nod != nullptr) {
		stiva.push(nod);
		nod = nod->st;
	}
}

void IteratorMultime::prim() {
	// resetăm stiva
	while (!stiva.empty())
		stiva.pop();
	prim_nod(m.rad); // adaugă din nou nodurile stânga
}

void IteratorMultime::urmator() {
	if (!valid())
		throw std::exception();

	Nod* nod = stiva.top();
	stiva.pop();

	if (nod->dr != nullptr) {
		prim_nod(nod->dr); // dacă există subarbore drept, îl procesăm
	}
}

TElem IteratorMultime::element() const {
	if (!valid())
		throw std::exception();
	return stiva.top()->e;
}

bool IteratorMultime::valid() const {
	return !stiva.empty();
}
