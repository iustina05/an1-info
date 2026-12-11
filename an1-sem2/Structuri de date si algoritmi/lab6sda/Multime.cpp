// Multime.cpp
#include "Multime.h"
#include "IteratorMultime.h"


Multime::Multime() {
	capacity = 10;
	size = 0;
	table = new Node*[capacity];
	for (int i = 0; i < capacity; i++) {
		table[i] = nullptr;
	}
}

bool Multime::vida()const
{
	return size == 0;
}

bool Multime::adauga(TElem e) {
	if (cauta(e)) {
		return false;
	}

	int index = hash(e);
	Node* newNode = new Node(e);
	newNode->next = table[index];
	table[index] = newNode;
	size++;
	return true;
}

bool Multime::sterge(TElem e) {
	int index = hash(e);
	Node* current = table[index];
	Node* prev = nullptr;

	while (current != nullptr) {
		if (current->data == e) {
			if (prev == nullptr) {
				table[index] = current->next;
			} else {
				prev->next = current->next;
			}
			delete current;
			size--;
			return true;
		}
		prev = current;
		current = current->next;
	}
	return false;
}
//worst/best/avg case O(n)
bool Multime::cauta(TElem elem) const {
	int index = hash(elem);
	Node* current = table[index];
	while (current != nullptr) {
		if (current->data == elem) {
			return true;
		}
		current = current->next;
	}
	return false;
}

int Multime::dim() const {
	return size;
}


Multime::~Multime() {
	for (int i = 0; i < capacity; i++) {
		Node* current = table[i];
		while (current != nullptr) {
			Node* temp = current;
			current = current->next;
			delete temp;
		}
	}
	delete[] table;
}
/*functie valoareMaxima():
 *daca multimea e vida, returneaza NULL_TELEM
 *maxval<-NULL_TELEM
 *pentru fiecare element din multime
 *  cat timp e diferit de Nill
 *		verificam daca e mai mare decat maxval
 *		daca e mai mare, maxval<-element
 *	returneaza maxVal
 */
//worst/best/avg case O(n)
//egale theta
int Multime::valoareMaxima() const
{
	if (vida())
		return NULL_TELEM;
	int maxVal = NULL_TELEM;
	bool found = false;
	for (int i = 0; i < capacity; i++) {
		Node* current = table[i];
		while (current != nullptr) {
			if (!found || current->data > maxVal) {
				maxVal = current->data;
				found = true;
			}
			current = current->next;
		}
	}
	return maxVal;
}

IteratorMultime Multime::iterator() const {
	return IteratorMultime(*this);

}