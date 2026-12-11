#include "Controller.h"
#include <chrono>
#include <random>
#include<string>
#include<fstream>
#include<memory>

void Service::adaugare(const string& titlu, const string& autor, const string& gen, const int& an_ap){
    const Carte carte{titlu, autor, gen, an_ap};
    repo.adaugare(carte);
    undoActions.push_back(std::make_unique<UndoAdaugare>(repo, carte));
}

void Service::stergere(const string& titlu, const string& autor) {
    Carte c = repo.cautare(titlu, autor);
    repo.stergere(titlu, autor);
    undoActions.push_back(std::make_unique<UndoStergere>(repo, c));  // Fixed syntax
}

void Service::modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap) {
    Carte c=repo.cautare(titlu, autor);
    repo.modificare(titlu, autor, gen, an_ap);
    undoActions.push_back(std::make_unique<UndoModificare>(repo,c));
}

const Carte Service::cautare(const string& titlu, const string& autor)const {
    return repo.cautare(titlu, autor);
}

const vector<Carte>& Service::get_all()const {
    return repo.get_all();
}

void Service::filtrare_titlu(const string& titlu, int rez[], int &k) {
    int i=0;
    k=0;
    for (const auto& carte:repo.get_all()) {
        if (carte.get_titlu()==titlu) {
            rez[++k]=i;
        }
        i++;
    }
}

void Service::filtrare_an_ap(const int& an_ap, int rez[], int &k) {
    int i=0;
    for (const auto& carte:repo.get_all()) {
        if (carte.get_an_ap()==an_ap) {
            rez[++k]=i;
        }
        i++;
    }
}

bool cmp_titlu(const Carte& c1, const Carte& c2) {
    return c1.get_titlu()>c2.get_titlu();
}

bool cmp_autor(const Carte& c1, const Carte& c2) {
    return c1.get_autor()>c2.get_autor();
}

bool cmp_an_gen(const Carte& c1, const Carte& c2) {
    if (c1.get_an_ap()==c2.get_an_ap()) {
        return c1.get_gen()>c2.get_gen();
    }
    return c1.get_an_ap()>c2.get_an_ap();
}

void Service::sortare(const string& prop, int rez[])const {
    int aux=0,i=0;
    vector<Carte> carti=repo.get_all();
    while (i<carti.size()) {
        rez[i]=i;
        i++;
    }
    if (prop=="titlu") {
        i=0;
        while (i<carti.size()) {
            for (int j=i+1;j<carti.size();j++) {
                if (cmp_titlu(carti[rez[i]],carti[rez[j]])) {
                    aux=rez[i];
                    rez[i]=rez[j];
                    rez[j]=aux;
                }
            }
            i++;
        }
    }
    else if (prop=="autor") {
        i=0;
        while (i<carti.size()) {
            for (int j=i+1;j<carti.size();j++) {
                if (cmp_autor(carti[rez[i]],carti[rez[j]])) {
                    aux=rez[i];
                    rez[i]=rez[j];
                    rez[j]=aux;
                }
            }
            i++;
        }
    }
    else {
        i=0;
        while (i<carti.size()) {
            for (int j=i+1;j<carti.size();j++) {
                if (cmp_an_gen(carti[rez[i]],carti[rez[j]])) {
                    aux=rez[i];
                    rez[i]=rez[j];
                    rez[j]=aux;
                }
            }
            i++;
        }
    }
}

void Service::undo() {
    if (undoActions.empty()) {
        throw ExceptieRepo("Nu mai exista operatii");
    }
    undoActions.back()->doUndo();
    undoActions.pop_back();
}

void Service::adaugare_cos(const string& titlu, const string& autor, const string& gen, const int& an_ap) {
    Carte c=Carte(titlu, autor, gen, an_ap);
    if (repo.exista(c)==false) {
        throw ExceptieRepo("Nu exista aceasta care");
    }
    cos.push_back(c);
}

void Service::golire_cos() {
    cos.clear();
}

void Service::generare_cos(const int& nr) {
    vector<Carte>carti=repo.get_all();
    auto seed=std::chrono::system_clock::now().time_since_epoch().count();
    std::shuffle(carti.begin(),carti.end(),std::default_random_engine(seed));
    golire_cos();
    int i=0;
    while (i<nr && i<carti.size()) {
        cos.push_back(carti[i]);
        i++;
    }
}

void Service::export_cos(const string& filename) {
        std::ofstream fout(filename);
        if (!fout.is_open()) {
            throw ExceptieRepo("Eroare la deschiderea fisierului");
        }
        for (int i = 0; i < cos.size(); i++) {
            fout<< cos[i].get_titlu() << ","<< cos[i].get_autor()<< "," << cos[i].get_gen()<<','<< cos[i].get_an_ap() << "\n";
        }
        fout.close();
}

vector<Carte> Service::get_cos()const{
    return cos;
}