#include "Biblioteca.h"

string Carte::get_titlu() const{
    return titlu;
}

string Carte::get_autor() const {
    return autor;
}

string Carte::get_gen() const {
    return gen;
}

int Carte::get_an_ap() const {
    return an_ap;
}

void Carte::set_gen(const string& gen_nou){
    this->gen=gen_nou;
}

void Carte::set_an_ap(const int& an_ap_nou){
    this->an_ap=an_ap_nou;
}