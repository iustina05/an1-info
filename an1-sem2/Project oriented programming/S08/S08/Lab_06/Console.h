#ifndef CONSOLE_H
#define CONSOLE_H

#include "Controller.h"
#include "Biblioteca.h"

class UI {
private:
    Service& serv;
    void adaugare_UI();
    /*Adauga o carte in lista cartilor
    param: none
    return: none, afiseaza mesajul corespunzator operatiei*/

    void stergere_UI();
    /*Sterge o carte din lista cartilor
    param: none
    return: none, afiseaza mesajul corespunzator operatiei*/

    void modificare_UI();
    /*Modifica o carte din lista cartilor
    param: none
    return: none, afiseaza mesajul corespunzator operatiei*/

    void cautare_UI();
    /*Cauta o carte in lista cartilor
    param: none
    return: none, afiseaza mesajul corespunzator operatiei*/

    void afisare_UI(const vector<Carte>& carti);
    /*Afiseaza lista cartilor sau mesajul corespunzator daca aceasta este vida
    param: none
    return: none*/

    void filtrare_UI(const vector<Carte>& carti);
    /*Filtreaza lista cartilor dupa titlu sau anul aparitiei
    param: none
    return: none, afiseaza lista cartilor filtrata dupa cerinte sau un mesaj daca aceasta este vida*/

    void sortare_UI(const vector<Carte>& carti);
    /*Sorteaza lista cartilor dupa titlu/autor/an aparitie si gen
    param: none
    return: none, afiseaza lista cartilor sortata dupa cerinte sau un mesaj daca aceasta este vida*/

    void meniu_cos();

    void adaugare_cos_UI();
    /*Adauga o carte in lista cosului de cumparaturi
    param: none
    return: none, afiseaza mesajul corespunzator efectuarii operatiei*/

    void golire_cos_UI();
    /*Goleste lista cosului de cumparaturi
    param: none
    return: none, afiseaza mesajul corespunzator efectuarii operatiei*/

    void generare_UI();
    /*Genereaza aleator un numar dat de carti pentru cosul de cumparaturi
    param: none
    return: none, afiseaza mesajul corespunzator efectuarii operatiei*/

    void export_UI();
    /*Exporta lista cosului de cumparaturi in fisier csv dat
    param: none
    return: none, afiseaza mesajul corespunzator efectuarii operatiei*/

public:
    UI(Service& serv):serv{serv}{}
    UI(const UI& ui)=delete;
    void meniu();
    void run();
    ~UI()=default;
};

#endif //CONSOLE_H