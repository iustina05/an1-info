#include "Repository.h"
#include<fstream>
#include <filesystem>

void Repo::adaugare(const Carte& carte) {
    if (exista(carte)) {
        throw ExceptieRepo("Exista deja aceasta carte\n");
    }
    carti.push_back(carte);
}

void Repo::stergere(const string& titlu, const string& autor) {
    int poz=cautare_poz(titlu,autor);
    if (poz==-1) {
        throw ExceptieRepo("Nu exista carte cu titlul si autorul dat");
    }
    if (poz!=carti.size()-1) {
        for (;poz<carti.size();poz++) {
            carti[poz]=carti[poz+1];
        }
    }
    carti.pop_back();
}

void Repo::modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap) {
    int poz=cautare_poz(titlu, autor);
    if (poz==-1) {
        throw ExceptieRepo("Nu exista aceasta carte");
    }
    carti[poz].set_gen(gen);
    carti[poz].set_an_ap(an_ap);
}

bool Repo::exista(const Carte& carte) {
    try {
        cautare(carte.get_titlu(),carte.get_autor());
        return true;
    }
    catch (const ExceptieRepo&) {
        return false;
    }
}

const Carte& Repo::cautare(const string& titlu, const string& autor) {
    for (const auto& carte:carti) {
        if (carte.get_titlu()==titlu && carte.get_autor()==autor) {
            return carte;
        }
    }
    throw ExceptieRepo("Nu exista aceasta carte");
}

int Repo::cautare_poz(const string& titlu, const string& autor)const {
    int poz=-1, i=-1;
    for (const auto& carte:carti) {
        ++i;
        if (carte.get_titlu()==titlu && carte.get_autor()==autor) {
            poz=i;
            break;
        }
    }
    return poz;
}

const vector<Carte>& Repo::get_all()const noexcept {
    return this->carti;
}

File::File(const string& filename):filename(filename){}

void File::save_to_file() {
    std::ofstream fout(filename);
    if (!fout.is_open()) {
        throw ExceptieRepo("Eroare la deschiderea fisierului");
    }
    vector<Carte>carti=get_all();
    for (int i=0;i<carti.size();i++) {
        fout<<carti[i].get_titlu()<<','<<carti[i].get_autor()<<','<<carti[i].get_gen()<<','<<carti[i].get_an_ap()<<'\n';
    }
    fout.flush();  // Explicit flush
    if (!fout) {
        throw ExceptieRepo("Scriere esuata");
    }
}

void File::adaugare(const Carte& carte) {
    Repo::adaugare(carte);
    save_to_file();
}

void File::stergere(const string& titlu, const string& autor) {
    Repo::stergere(titlu, autor);
    save_to_file();
}

void File::modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap) {
    Repo::modificare(titlu, autor, gen, an_ap);
    save_to_file();
}