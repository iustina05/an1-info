#pragma once

template <typename TElem>
class IteratorMyVector;

template <typename TElem>
class MyVector {
private:
    int cp;
    int n;
    TElem* e;

    void redim() {
        TElem* aux = new TElem[this->cp * 2];
        for (int i = 0; i < this->n; i++) {
            aux[i] = this->e[i];
        }
        delete[] this->e;
        this->e = aux;
        this->cp *= 2;
    }

public:
    MyVector() {
        this->cp = 2;
        this->n = 0;
        this->e = new TElem[cp];
    }
    MyVector(const MyVector& other) : cp(other.cp), n(other.n), e(new TElem[other.cp]) {
        for (int i = 0; i < n; ++i)
            e[i] = other.e[i];
    }

    TElem& get(int poz) const {
        return e[poz];
    }
    MyVector& operator=(const MyVector& other) {
        if (this == &other) return *this;
        delete[] e;
        cp = other.cp;
        n = other.n;
        e = new TElem[cp];
        for (int i = 0; i < n; ++i)
            e[i] = other.e[i];
        return *this;
    }
    int dim() const {
        return this->n;
    }
    TElem element(int i) const {
        return this->e[i];
    }
    TElem modifica(int i, TElem e) {
        TElem aux = this->e[i];
        this->e[i] = e;
        return aux;
    }
    void adaugaSfarsit(TElem e) {
        if (this->n == this->cp) {
            TElem* aux = new TElem[this->cp * 2];
            for (int i = 0; i < this->n; i++) {
                aux[i] = this->e[i];
            }
            delete[] this->e;
            this->e = aux;
            this->cp *= 2;
        }
        this->e[this->n] = e;
        this->n++;
    }
    void adauga(int i, TElem e) {
        if (this->n == this->cp) {
            this->redim();
        }
        for (int j = this->n; j > i; j--) {
            this->e[j] = this->e[j - 1];
        }
        this->e[i] = e;
        this->n++;
    }
    TElem sterge(int i) {
        TElem aux = this->e[i];
        for (int j = i; j < this->n - 1; j++) {
            this->e[j] = this->e[j + 1];
        }
        this->n--;
        return aux;
    }
    IteratorMyVector<TElem> iterator() {
        return IteratorMyVector<TElem>(*this);
    }
    TElem* begin() {
        return e;
    }
    const TElem* begin() const {
        return e;
    }
    TElem* end() {
        return e + dim();

    }
    const TElem* end() const {
        return e + dim();
    }
    ~MyVector() {
        if (this->e != nullptr) {
            delete[] this->e;
            this->e = nullptr;
        }
    }
};