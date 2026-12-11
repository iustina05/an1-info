#include "Controller.h"
#include<string>

void Service::adaugare(const string& titlu, const string& autor, const string& gen, const int& an_ap)const{
    const Carte carte{titlu, autor, gen, an_ap};
    repo.adaugare(carte);
}

void Service::stergere(const string& titlu, const string& autor)const {
    repo.stergere(titlu, autor);
}

void Service::modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap) {
    repo.modificare(titlu, autor, gen, an_ap);
}

int Service::cautare(const string& titlu, const string& autor)const {
    return repo.cautare_poz(titlu, autor);
}

const VectorDinamic<Carte>& Service::get_all()const {
    return repo.get_all();
}

void Service::filtrare_titlu(const VectorDinamic<Carte>& carti, const string& titlu, int rez[], int &k) {
    k=0;
    for (int i=0;i<carti.dim();i++) {
        if (carti.element(i).get_titlu()==titlu) {
            rez[++k]=i;
        }
    }
}

void Service::filtrare_an_ap(const VectorDinamic<Carte>& carti, const int& an_ap, int rez[], int &k) {
    for (int i=0;i<carti.dim();i++) {
        if (carti.element(i).get_an_ap()==an_ap) {
            rez[++k]=i;
        }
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

void Service::sortare(const VectorDinamic<Carte>& carti, int rez[], const string& prop) {
    int aux=0;
    for (int i=0;i<carti.dim();i++) {
        rez[i]=i;
    }
    if (prop=="titlu") {
        for (int i=0;i<carti.dim()-1;i++) {
            for (int j=i+1;j<carti.dim();j++) {
                if (cmp_titlu(carti.element(rez[i]),carti.element(rez[j]))) {
                    aux=rez[i];
                    rez[i]=rez[j];
                    rez[j]=aux;
                }
            }
        }
    }
    else if (prop=="autor") {
        for (int i=0;i<carti.dim()-1;i++) {
            for (int j=i+1;j<carti.dim();j++) {
                if (cmp_autor(carti.element(rez[i]),carti.element(rez[j]))) {
                    aux=rez[i];
                    rez[i]=rez[j];
                    rez[j]=aux;
                }
            }
        }
    }
    else {
        for (int i=0;i<carti.dim()-1;i++) {
            for (int j=i+1;j<carti.dim();j++) {
                if (cmp_an_gen(carti.element(rez[i]),carti.element(rez[j]))) {
                    aux=rez[i];
                    rez[i]=rez[j];
                    rez[j]=aux;
                }
            }
        }
    }
}