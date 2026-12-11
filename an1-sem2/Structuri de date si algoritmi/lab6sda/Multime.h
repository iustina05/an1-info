// Multime.h
#include <valarray>
#pragma once

#define NULL_TELEM -1
typedef int TElem;

class IteratorMultime;

class Multime {
	friend class IteratorMultime;

private:
	struct Node {
		TElem data;
		Node* next;
		Node(TElem e) : data(e), next(nullptr) {}
	};

	Node** table;
	int capacity;
	int size;
	int hash(TElem e) const { return abs(e) % capacity; }

public:
	Multime();
	bool adauga(TElem e);
	bool sterge(TElem e);
	bool cauta(TElem elem) const;
	int dim() const;
	bool vida() const;
	IteratorMultime iterator() const;
	int valoareMaxima()const ;
	~Multime();
};