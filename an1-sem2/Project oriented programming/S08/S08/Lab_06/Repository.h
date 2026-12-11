#ifndef REPOSITORY_H
#define REPOSITORY_H

#include<vector>
#include<string>

#include "Biblioteca.h"

using std::vector;
using std::ostream;

class Repo{
private:
    vector<Carte> carti;

public:
    Repo()=default;
    Repo(const Repo& r)=delete;
    bool exista(const Carte& carte);
    virtual void adaugare(const Carte& c);
    /*Adauga o carte la lista cartilor
    param c: cartea care va fi adaugata, de tip Carte
    return: none, arunca exceptie daca exista deja o carte cu titlul si autorul introdus in lista cartilor*/

    virtual void stergere(const string& titlu, const string& autor);
    /*Sterge o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: none, arunca exceptie daca nu exista carte cu titlu si autorul dat in lista cartilor*/

    virtual void modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap);
    /*Modifica o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: noul gen al cartii de tip string
    param an_ap: noul an al aparitiei cartii de tip int
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus*/

    virtual const Carte& cautare(const string& titlu, const string& autor);
    /*Cauta o carte in lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus*/

    virtual int cautare_poz(const string& titlu, const string& autor)const;
    /*Returneaa pozitia unei carti din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    return: pozitia cartii i lista cartilor daca aceasta exista, -1 altfel*/

    virtual const vector<Carte>&get_all() const noexcept;
    /* Returneaza lista cartilor
   return: lista cartilor*/

    virtual ~Repo()=default;
};

class ExceptieRepo {
    string mesajEroare;

public:
    ExceptieRepo(string mesaj) :mesajEroare{ mesaj } {}
    friend ostream& operator<<(ostream& out, const ExceptieRepo& exceptie);
    string getMesaj() { return this->mesajEroare; }
    ~ExceptieRepo()=default;
};

ostream& operator<<(ostream& out, const ExceptieRepo& exceptie);

class File: public Repo {
private:
    string filename;
    void save_to_file();
    /* Salveaza in fisier lista cartilor
    param: none
    return: none, exceptie daca fisierul nu poate fi deschis*/

public:
    explicit File(const string& filename);
    void adaugare(const Carte& carte)override;
    /*Adauga o carte la lista cartilor
    param c: cartea care va fi adaugata, de tip Carte
    return: none, arunca exceptie daca exista deja o carte cu titlul si autorul introdus in lista cartilor*/

    void stergere(const string& titlu, const string& autor)override;
    /*Sterge o carte din lista cartilor
   param titlu: titlul cartii de tip string
   param autor: autorul cartii de tip string
   return: none, arunca exceptie daca nu exista carte cu titlu si autorul dat in lista cartilor*/

    void modificare(const string& titlu, const string& autor, const string& gen, const int& an_ap)override;
    /*Modifica o carte din lista cartilor
    param titlu: titlul cartii de tip string
    param autor: autorul cartii de tip string
    param gen: noul gen al cartii de tip string
    param an_ap: noul an al aparitiei cartii de tip int
    return: none, arunca exceptie daca nu exista carte cu tuitlul si autorul introdus*/

    ~File()=default;
    File(const File&)=delete;
    File& operator=(const File&)=delete;
};

#endif //REPOSITORY_H
