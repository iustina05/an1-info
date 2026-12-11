#pragma once
#include <stdexcept>

template <typename T>
class VectorDinamic {
private:
    T* elements;
    int capacity;
    int length;

    void resize() {
        capacity *= 2;
        T* newElements = new T[capacity];
        for (int i = 0; i < length; ++i)
            newElements[i] = elements[i];
        delete[] elements;
        elements = newElements;
    }

public:
    using value_type = T;
    using iterator = T*;
    using const_iterator = const T*;

    VectorDinamic() : elements(new T[1]), capacity(1), length(0) {}

    ~VectorDinamic() {
        delete[] elements;
    }

    // Constructor de copiere
    VectorDinamic(const VectorDinamic& other)
            : elements(new T[other.capacity]), capacity(other.capacity), length(other.length) {
        for (int i = 0; i < length; ++i)
            elements[i] = other.elements[i];
    }

    // Operator de atribuire
    VectorDinamic& operator=(const VectorDinamic& other) {
        if (this != &other) {
            T* newElements = new T[other.capacity];
            for (int i = 0; i < other.length; ++i)
                newElements[i] = other.elements[i];
            delete[] elements;
            elements = newElements;
            capacity = other.capacity;
            length = other.length;
        }
        return *this;
    }

    // Metoda de adăugare (echivalent push_back)
    void add(const T& element) {
        push_back(element);
    }

    // Push back normal
    void push_back(const T& element) {
        if (length == capacity)
            resize();
        elements[length++] = element;
    }

    // Metoda de acces
    T& get(int index) {
        if (index < 0 || index >= length)
            throw std::out_of_range("Index invalid!");
        return elements[index];
    }

    const T& get(int index) const {
        if (index < 0 || index >= length)
            throw std::out_of_range("Index invalid!");
        return elements[index];
    }

    void erase(const_iterator position) {
        int index = position - elements;
        if (index < 0 || index >= length)
            throw std::out_of_range("Index invalid la erase!");
        for (int i = index; i < length - 1; ++i)
            elements[i] = elements[i + 1];
        --length;
    }

    void erase(int index) {
        if (index < 0 || index >= length)
            throw std::out_of_range("Index invalid la erase(int)!");
        for (int i = index; i < length - 1; ++i)
            elements[i] = elements[i + 1];
        --length;
    }

    int size() const noexcept {
        return length;
    }

    bool empty() const noexcept {
        return length == 0;
    }

    T& operator[](int index) {
        if (index < 0 || index >= length)
            throw std::out_of_range("Index invalid!");
        return elements[index];
    }

    const T& operator[](int index) const {
        if (index < 0 || index >= length)
            throw std::out_of_range("Index invalid!");
        return elements[index];
    }

    iterator begin() noexcept { return elements; }
    iterator end() noexcept { return elements + length; }
    const_iterator begin() const noexcept { return elements; }
    const_iterator end() const noexcept { return elements + length; }
};
