#ifndef CONTROLLER_H
#define CONTROLLER_H

#include "Biblioteca.h"
#include "Repository.h"
#include<string>
#include<vector>
#include<memory>

using std::vector;


class ActiuneUndo {
public:
    virtual void doUndo()=0;
    virtual ~ActiuneUndo()=default;
};

class Service {
private:
    Repo& repo;
    vector<Carte> cos;
    vector<std::unique_ptr<ActiuneUndo>> undoActions;

public:
    Service(Repo& repository)noexcept:repo{repository}{}
    Service(const Service& c)=delete;
    void adaugare(const string& titlu, const string& autor, const string& gen, const int& an_ap);
    /*Adauga o carte la lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: genul cartii de tip string
    param an_ap: anul aparitiei cartii de tip int
    return: none, arunca exceptie daca exista deja o carte cu titlul si autorul introdus in lista cartilor*/

    void stergere(const string& titlu, const string& autor);/*
    Sterge o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: none, arunca exceptie daca nu exista carte cu titlu si autorul dat in lista cartilor*/

    void modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap);
    /*Modifica o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: noul gen al cartii de tip string
    param an_ap: noul an al aparitiei cartii de tip int
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus*/

    const Carte cautare(const string& titlu, const string& autor)const;
    /*Cauta o carte in lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus*/

    const vector<Carte>& get_all()const;
    /*Returneaza lista cartilor
    return: lista cartilor*/

    void filtrare_titlu(const string& titlu, int rez[], int &k);
    /*Filtreaza lista cartilor dupa titlu
    param titlu: titlul dupa care sa fie filtrata lista, de tip string
    param rez: vectorul indicilor elementelor listei cartilor dupa filtrare, de tip int
    param k: numarul elementelor vectorului rez, de tip int
    return: none*/

    void filtrare_an_ap(const int& an_ap, int rez[], int &k);
    /*Filtreaza lista cartilor dupa anul aparitiei
    param an_ap: anul aparitiei dupa care sa fie filtrata lista, de tip int
    param rez: vectorul indicilor elementelor listei cartilor dupa filtrare, de tip int
    param k: numarul elementelor vectorului rez, de tip int
    return: none*/

    void sortare(const string& prop, int rez[])const;
    /*Sorteaza lista cartilor dupa tiitlu/autor/an aparitie si gen
    precond: prop poate fi doar "titlu", "autor" sau "an aparitie si gen"
    param prop: proprietatea dupa care sa fie sortata lista cartilor, de tip string
    param rez: vectorul indicilor elementelor listei cartilor dupa sortare, de tip int
    return: none*/

    void undo();
    /*Undo la ultima operatie de adaugare, stergere sau modificare
    param: none
    return: none, exceptie daca nu se mai poate dace undo
    */

    void adaugare_cos(const string& titlu, const string& autor, const string& gen, const int& an_ap);
    /*Adauga in cosul de cumparaturi o carte
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: genul cartii de tip tring
    param an_ap: anul aparitiei cartii de tip int
    return: none sau exceptie daca nu exista cartea in biblioteca*/

    void golire_cos();
    /*Goleste cosul de cumparaturi
    param: none
    return: none*/

    void generare_cos(const int& nr);
    /*Genereaza aleator nr carti in cosul de cumparaturi
    param nr: numarul de carti generate de tip int
    return: none*/

    void export_cos(const string& filename);
    /*Exporta cosul in fisier csv
    param filename: fisierul csv in care va fi exportat cosul de cumparaturi, de tip string
    return: none sau exceptie daca nu se poate deschide fisierul*/

    vector<Carte> get_cos()const;
    /*Returneaza cosul de cumparaturi
    param: none
    return: lista cartilor din cosul de cumparaturi*/

    ~Service()=default;
};

bool cmp_titlu(const Carte& c1, const Carte &c2);
/*
Compara doua carti dupa titlu
param c1: de tip Carte
param c2: de tip Carte
*/

bool cmp_autor(const Carte& c1, const Carte &c2);
/*Compara doua carti dupa autor
param c1: de tip Carte
param c2: de tip Carte*/

bool cmp_an_gen(const Carte& c1, const Carte& c2);
/*Compara doua carti dupa anul aparitiei si gen
param c1: de tip Carte
param c2: de tip Carte*/


class UndoAdaugare:public ActiuneUndo {
    Carte carte_adaugata;
    Repo& repo;
public:
    UndoAdaugare(Repo& repo, const Carte& c): repo{repo}, carte_adaugata{c}{}
    void doUndo()override {
        repo.stergere(carte_adaugata.get_titlu(), carte_adaugata.get_autor());
    }
};

class UndoStergere:public ActiuneUndo {
    Carte carte_stearsa;
    Repo& repo;
public:
    UndoStergere(Repo& r, const Carte& c): repo(r), carte_stearsa(c){}
    void doUndo()override {
        repo.adaugare(carte_stearsa);
    }
};

class UndoModificare:public ActiuneUndo {
    Repo& repo;
    Carte carte_veche;
public:
    UndoModificare(Repo &r, const Carte& c): repo(r), carte_veche(c){}
    void doUndo()override {
        repo.modificare(carte_veche.get_titlu(), carte_veche.get_autor(), carte_veche.get_gen(), carte_veche.get_an_ap());
    }
};

#endif //CONTROLLER_H