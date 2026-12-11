#ifndef CONSOLE_H
#define CONSOLE_H

#include "Controller.h"
#include "Biblioteca.h"

class UI {
private:
    Service& serv;
    void adaugare_UI();
    /*
    Adauga o carte in lista cartilor
    return: none, afiseaza mesajul corespunzator operatiei
    */

    void stergere_UI();
    /*
    Sterge o carte din lista cartilor
    return: none, afiseaza mesajul corespunzator operatiei
    */

    void modificare_UI();
    /*
    Modifica o carte din lista cartilor
    return: none, afiseaza mesajul corespunzator operatiei
    */

    void cautare_UI(const VectorDinamic<Carte>& carti);
    /*
    Cauta o carte in lista cartilor
    return: none, afiseaza mesajul corespunzator operatiei
    */

    void afisare_UI(const VectorDinamic<Carte>& carti);
    /*
    Afiseaza lista cartilor sau mesajul corespunzator daca aceasta este vida
    return: none
    */

    void filtrare_UI(const VectorDinamic<Carte>& carti);
    /*
    Filtreaza lista cartilor dupa titlu sau anul aparitiei
    return: none, afiseaza lista cartilor filtrata dupa cerinte sau un mesaj daca aceasta este vida
    */

    void sortare_UI(const VectorDinamic<Carte>& carti);
    /*
    Sorteaza lista cartilor dupa titlu/autor/an aparitie si gen
    return: none, afiseaza lista cartilor sortata dupa cerinte sau un mesaj daca aceasta este vida
    */

public:
    UI(Service& serv):serv{serv}{}
    UI(const UI& ui)=delete;
    void meniu();
    void run();
    ~UI()=default;
};

#endif //CONSOLE_H