#include "Console.h"
#include "Biblioteca.h"

#include<iostream>
#include<string>

using std::cin;
using std::cout;

void UI::meniu() {
    cout<<"Meniu\n";
    cout<<"1. Adauga o carte in biblioteca\n";
    cout<<"2. Sterge o carte din biblioteca\n";
    cout<<"3. Midifica o carte\n";
    cout<<"4. Cauta o carte in biblioteca\n";
    cout<<"5. Filtreaza cartile din biblioteca (dupa titlu sau anul aparitiei)\n";
    cout<<"6. Sorteaza cartile din biblioteca (dupa titlu/autor/anul aparitiei si gen)\n";
    cout<<"7. Afiseaza toate cartile din biblioteca\n";
    cout<<"8. Iesire din aplicatie\n";
    cout<<"Introduceti optiunea: ";
}

void UI::adaugare_UI() {
    int an_ap=0;
    string titlu, autor, gen;
    cin.ignore();
    cout<<"Introduceti titlul cartii: ";
    getline(cin, titlu);
    cout<<"Introduceti autorul cartii: ";
    getline(cin, autor);
    cout<<"Introduceti genul cartii: ";
    getline(cin, gen);
    cout<<"Introduceti anul aparitiei cartii: ";
    cin>>an_ap;
    cin.ignore();
    try {
        serv.adaugare(titlu, autor, gen, an_ap);
        cout<<"Cartea a fost adaugata cu succes\n";

    }
    catch (std::invalid_argument&) {
        cout<<"Exista deja aceasta carte";
    }
}

void UI::stergere_UI() {
    string titlu, autor;
    cin.ignore();
    cout<<"Introduceti titlul cartii: ";
    getline(cin, titlu);
    cout<<"Introduceti autorul cartii: ";
    getline(cin, autor);
    try {
        serv.stergere(titlu, autor);
        cout<<"Cartea a fost stearsa cu succes\n";
    }catch (std::invalid_argument&) {
        cout<<"Nu exista aceasta carte";
    }
}

void UI::modificare_UI() {
    string titlu, autor, gen;
    int an_ap=0;
    cin.ignore();
    cout<<"Introduceti titlul cartii pe care doriti sa o modificati: ";
    getline(cin, titlu);
    cout<<"Introduceti autorul cartii pe care doriti sa o modificati: ";
    getline(cin, autor);
    cout<<"Introduceti noul gen al cartii: ";
    getline(cin, gen);
    cout<<"Introduceti noul an al aparitiei cartii: ";
    cin>>an_ap;
    cin.ignore();
    try {
        serv.modificare(titlu, autor, gen, an_ap);
        cout<<"Cartea a fost modificata cu succes\n";
    }catch (std::invalid_argument&) {
        cout<<"Nu exista aceasta carte";
    }
}

void UI::cautare_UI(const VectorDinamic<Carte>& carti) {
    string titlu, autor;
    cin.ignore();
    cout<<"Introduceti titlul: ";
    getline(cin, titlu);
    cout<<"Introduceti autorul cartii: ";
    getline(cin, autor);
    int poz=serv.cautare(titlu,autor);
    if (poz==-1) {
        cout<<"Nu exista aceasta carte";
    }
    else {
        cout<<"Titlu = "<<carti.element(poz).get_titlu()<<"; Autor = "<<carti.element(poz).get_autor()<<"; Gen = "<<carti.element(poz).get_gen()<<"; An aparitie = "<<carti.element(poz).get_an_ap()<<'\n';
    }
}

void UI::afisare_UI(const VectorDinamic<Carte>& carti) {
    if (carti.dim()==0) {
        cout<<"Nu exista carti\n";
        return;
    }
    for (int i=0;i<carti.dim();i++) {
        cout<<"["<<i+1<<"] Titlu = "<<carti.element(i).get_titlu()<<"; Autor = "<<carti.element(i).get_autor()<<"; Gen = "<<carti.element(i).get_gen()<<"; An aparitie = "<<carti.element(i).get_an_ap()<<'\n';
    }
}

void UI::filtrare_UI(const VectorDinamic<Carte>& carti) {
    int k=0,rez[1000]={0};
    string prop;
    cin.ignore();
    cout<<"Introduceti proprietatea de filtrare (titlu/an aparitie): ";
    getline(cin, prop);
    if (prop=="titlu") {
        string titlu;
        cout<<"Introduceti titlul: ";
        getline(cin,titlu);
        serv.filtrare_titlu(carti, titlu, rez, k);
    }
    else if (prop=="an aparitie"){
        int an=0;
        cout<<"Introduceti anul aparitiei: ";
        cin>>an;
        cin.ignore();
        serv.filtrare_an_ap(carti, an, rez, k);
    }
    else {
        cout<<"Nu ati introdus o proprietate valida";
        return;
    }
    for (int i=1;i<=k;i++) {
        cout<<"["<<i<<"] Titlu = "<<carti.element(rez[i]).get_titlu()<<"; Autor = "<<carti.element(rez[i]).get_autor()<<"; Gen = "<<carti.element(rez[i]).get_gen()<<"; An aparitie = "<<carti.element(rez[i]).get_an_ap()<<'\n';
    }
    if (k==0) {
        cout<<"Nu exista carti cu aceasta proprietate\n";
    }
}

void UI::sortare_UI(const VectorDinamic<Carte>& carti) {
    int rez[1000]={};
    string prop;
    cin.ignore();
    cout<<"Introduceti proprietatea sortarii (titlu/autor/an aparitie si gen): ";
    getline(cin,prop);
    if (prop=="titlu" || prop=="autor" || prop=="an aparitie si gen") {
        serv.sortare(carti, rez, prop);
    }
    else {
        cout<<"Nu ati introdus o proprietate valida";
        return;
    }
    for (int i=0;i<carti.dim();i++) {
        cout<<"["<<i+1<<"] Titlu = "<<carti.element(rez[i]).get_titlu()<<"; Autor = "<<carti.element(rez[i]).get_autor()<<"; Gen = "<<carti.element(rez[i]).get_gen()<<"; An aparitie = "<<carti.element(rez[i]).get_an_ap()<<'\n';
    }
}

void UI::run() {
    //serv.adaugare("z","z","z",9999);
    //serv.adaugare("c","c","c",3333);
    //serv.adaugare("h","h","h",4444);
    while (true) {
        meniu();
        int op=8;
        cin>>op;
        try {
            switch (op) {
                case 1:
                    adaugare_UI();
                    break;
                case 2:
                    stergere_UI();
                    break;
                case 3:
                    modificare_UI();
                    break;
                case 4:
                    cautare_UI(serv.get_all());
                    break;
                case 5:
                    filtrare_UI(serv.get_all());
                    break;
                case 6:
                    sortare_UI(serv.get_all());
                    break;
                case 7:
                    afisare_UI(serv.get_all());
                    break;
                case 8:
                    cout<<"Iesire...";
                    return;
                default:
                    cout<<"Nu ati introdus o optiune valida\n";
            }
            cout<<'\n';
        }
        catch (std::exception& exceptie) {
            cout<<&exceptie<<'\n';
        }
    }
}