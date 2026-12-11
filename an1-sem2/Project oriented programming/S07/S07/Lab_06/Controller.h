#ifndef CONTROLLER_H
#define CONTROLLER_H

#include "Biblioteca.h"
#include "Repository.h"
#include<string>
#include<vector>

using std::vector;

class Service {
private:
    Repo& repo;

public:
    Service(Repo& repository)noexcept:repo{repository}{}
    Service(const Service& c)=delete;
    void adaugare(const string& titlu, const string& autor, const string& gen, const int& an_ap)const;
    /*
    Adauga o carte la lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: genul cartii de tip string
    param an_ap: anul aparitiei cartii de tip int
    return: none, arunca exceptie daca exista deja o carte cu titlul si autorul introdus in lista cartilor
    */

    void stergere(const string& titlu, const string& autor)const;
    /*
    Sterge o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: none, arunca exceptie daca nu exista carte cu titlu si autorul dat in lista cartilor
    */

    void modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap);
    /*
    Modifica o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: noul gen al cartii de tip string
    param an_ap: noul an al aparitiei cartii de tip int
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus
    */

    int cautare(const string& titlu, const string& autor)const;
    /*
    Cauta o carte in lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus
    */

    const VectorDinamic<Carte>& get_all()const;
    /*
    Returneaza lista cartilor
    return: lista cartilor
    */

    void filtrare_titlu(const VectorDinamic<Carte>& carti, const string& titlu, int rez[], int &k);
    /*
    Filtreaza lista cartilor dupa titlu
    param titlu: titlul dupa care sa fie filtrata lista, de tip string
    param rez: vectorul indicilor elementelor listei cartilor dupa filtrare, de tip int
    param k: numarul elementelor vectorului rez, de tip int
    return: none
    */

    void filtrare_an_ap(const VectorDinamic<Carte>& carti, const int& an_ap, int rez[], int &k);
    /*
    Filtreaza lista cartilor dupa anul aparitiei
    param an_ap: anul aparitiei dupa care sa fie filtrata lista, de tip int
    param rez: vectorul indicilor elementelor listei cartilor dupa filtrare, de tip int
    param k: numarul elementelor vectorului rez, de tip int
    return: none
    */

    void sortare(const VectorDinamic<Carte>& carti, int rez[], const string& prop);
    /*
    Sorteaza lista cartilor dupa tiitlu/autor/an aparitie si gen
    precond: prop poate fi doar "titlu", "autor" sau "an aparitie si gen"
    param prop: proprietatea dupa care sa fie sortata lista cartilor, de tip string
    param rez: vectorul indicilor elementelor listei cartilor dupa sortare, de tip int
    return: none

    */
    ~Service()=default;
};

bool cmp_titlu(const Carte& c1, const Carte &c2);
/*
Compara doua carti dupa titlu
param c1: de tip Carte
param c2: de tip Carte
*/

bool cmp_autor(const Carte& c1, const Carte &c2);
/*
Compara doua carti dupa autor
param c1: de tip Carte
param c2: de tip Carte
*/

bool cmp_an_gen(const Carte& c1, const Carte& c2);
/*
Compara doua carti dupa anul aparitiei si gen
param c1: de tip Carte
param c2: de tip Carte
*/

#endif //CONTROLLER_H