// IteratorMultime.h
#include "Multime.h"
#pragma once

class Multime;
typedef int TElem;

class IteratorMultime {
	friend class Multime;
private:
	const Multime& multime;
	int currentIndex;
	Multime::Node* currentNode;

	IteratorMultime(const Multime& m);
	void findFirst();

public:
	void prim();
	void urmator();
	bool valid() const;
	TElem element() const;
};