#include "Repository.h"

void Repo::adaugare(const Carte& carte) {
    if (exista(carte)) {
        throw std::invalid_argument("Exista deja aceasta carte\n");
    }
    carti.adaugaSfarsit(carte);
}

void Repo::stergere(const string& titlu, const string& autor) {
    int poz=cautare_poz(titlu,autor);
    if (poz==-1) {
        throw std::invalid_argument("Nu exista carte cu titlul si autorul dat");
    }
    carti.sterge(poz);
}

void Repo::modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap) {
    int poz=cautare_poz(titlu, autor);
    if (poz==-1) {
        throw std::invalid_argument("Nu exista aceasta carte");
    }
    Carte c=carti.element(poz);
    c.set_gen(gen);
    c.set_an_ap(an_ap);
    carti.modifica(poz,c);
}

bool Repo::exista(const Carte& carte) {
    int poz=cautare_poz(carte.get_titlu(),carte.get_autor());
    if (poz==-1) {
        return false;
    }
    return true;
}

/*const Carte& Repo::cautare(const string& titlu, const string& autor) {
    for (int i=0;i<carti.dim();i++) {
        if (carti.element(i).get_titlu()==titlu && carti.element(i).get_autor()==autor) {
            return carti.element(i);
        }
    }
    throw std::invalid_argument("Nu exista aceasta carte");
}*/

int Repo::cautare_poz(const string& titlu, const string& autor)const {
    for (int i=0;i<carti.dim();i++) {
        if (carti.element(i).get_titlu()==titlu && carti.element(i).get_autor()==autor) {
            return i;
        }
    }
    return -1;
}

const VectorDinamic<Carte>& Repo::get_all()const noexcept {
    return carti;
}
