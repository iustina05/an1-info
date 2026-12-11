// IteratorDictionar.h
#pragma once
#include "Dictionar.h"

class IteratorDictionar {
	friend class Dictionar;
private:
	const Dictionar& dict;
	int current;

	IteratorDictionar(const Dictionar& d);

public:
	void prim();
	void urmator();
	bool valid() const;
	TElem element() const;
};