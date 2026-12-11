// Dictionar.h
#pragma once

#define NULL_TVALOARE (-1)
typedef int TCheie;
typedef int TValoare;

class IteratorDictionar;

#include <utility>
typedef std::pair<TCheie,TValoare> TElem;

class Dictionar {
	friend class IteratorDictionar;

private:
	struct Node {
		TElem data;
		int prev;
		int next;
	};

	Node* nodes;
	int capacity;
	int size;
	int head;
	int tail;
	int firstEmpty;

	void resize();
	int allocate();
	void free(int pos);

public:
	Dictionar();
	~Dictionar();
	TValoare adauga(TCheie c, TValoare v);
	TValoare cauta(TCheie c) const;
	TValoare sterge(TCheie c);
	int dim() const;
	bool vid() const;
	IteratorDictionar iterator() const;
	int adaugaInexistente(Dictionar& d);
};