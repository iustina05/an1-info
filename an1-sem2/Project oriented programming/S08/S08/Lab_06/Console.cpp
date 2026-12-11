#include "Console.h"
#include "Biblioteca.h"

#include<iostream>
#include<string>

using std::cin;
using std::cout;

void UI::meniu() {
    cout<<"Meniu\n";
    cout<<"0. Cos de cumparaturi\n";
    cout<<"1. Adauga o carte in biblioteca\n";
    cout<<"2. Sterge o carte din biblioteca\n";
    cout<<"3. Modifica o carte\n";
    cout<<"4. Cauta o carte in biblioteca\n";
    cout<<"5. Filtreaza cartile din biblioteca (dupa titlu sau anul aparitiei)\n";
    cout<<"6. Sorteaza cartile din biblioteca (dupa titlu/autor/anul aparitiei si gen)\n";
    cout<<"7. Afiseaza toate cartile din biblioteca\n";
    cout<<"8. Undo\n";
    cout<<"9. Iesire din aplicatie\n";
    cout<<"Introduceti optiunea: ";
}

void UI::adaugare_UI() {
    int an_ap;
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
    }catch (const ExceptieRepo&) {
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
    }catch (const ExceptieRepo&) {
        cout<<"Nu exista aceasta carte";
    }
}

void UI::modificare_UI() {
    string titlu, autor, gen;
    int an_ap;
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
    }catch (const ExceptieRepo&) {
        cout<<"Nu exista aceasta carte";
    }
}

void UI::cautare_UI() {
    string titlu, autor;
    cin.ignore();
    cout<<"Introduceti titlul: ";
    getline(cin, titlu);
    cout<<"Introduceti autorul cartii: ";
    getline(cin, autor);
    try {
        Carte carte=serv.cautare(titlu,autor);
        cout<<"Titlu = "<<carte.get_titlu()<<"; Autor = "<<carte.get_autor()<<"; Gen = "<<carte.get_gen()<<"; An aparitie = "<<carte.get_an_ap()<<'\n';
    }catch (const ExceptieRepo&) {
        cout<<"Nu exista aceasta carte";
    }
}

void UI::afisare_UI(const vector<Carte>& carti) {
    if (carti.size()==0) {
        cout<<"Nu exista carti\n";
        return;
    }
    int i=0;
    for (const auto& carte:carti) {
        ++i;
        cout<<"["<<i<<"] Titlu = "<<carte.get_titlu()<<"; Autor = "<<carte.get_autor()<<"; Gen = "<<carte.get_gen()<<"; An aparitie = "<<carte.get_an_ap()<<'\n';
    }
}

void UI::filtrare_UI(const vector<Carte>& carti) {
    int rez[1000],k=0;
    string prop;
    cin.ignore();
    cout<<"Introduceti proprietatea de filtrare (titlu/an aparitie): ";
    getline(cin, prop);
    if (prop=="titlu") {
        string titlu;
        cout<<"Introduceti titlul: ";
        getline(cin,titlu);
        serv.filtrare_titlu(titlu,rez,k);
    }
    else if (prop=="an aparitie"){
        int an=0;
        cout<<"Introduceti anul aparitiei: ";
        cin>>an;
        cin.ignore();
        serv.filtrare_an_ap(an,rez,k);
    }
    else {
        cout<<"Nu ati introdus o proprietate valida";
        return;
    }
    for (int i:rez) {
        cout<<"["<<i<<"] Titlu = "<<carti[rez[i]].get_titlu()<<"; Autor = "<<carti[rez[i]].get_autor()<<"; Gen = "<<carti[rez[i]].get_gen()<<"; An aparitie = "<<carti[rez[i]].get_an_ap()<<'\n';
    }
    if (k==0) {
        cout<<"Nu exista carti cu aceasta proprietate\n";
    }
}

void UI::sortare_UI(const vector<Carte>& carti) {
    int rez[1000];
    string prop;
    cin.ignore();
    cout<<"Introduceti proprietatea sortarii (titlu/autor/an aparitie si gen): ";
    getline(cin,prop);
    if (prop=="titlu" || prop=="autor" || prop=="an aparitie si gen") {
        serv.sortare(prop,rez);
    }
    else {
        cout<<"Nu ati introdus o proprietate valida";
        return;
    }
    for (int i:rez) {
        cout<<"["<<i+1<<"] Titlu = "<<carti[rez[i]].get_titlu()<<"; Autor = "<<carti[rez[i]].get_autor()<<"; Gen = "<<carti[rez[i]].get_gen()<<"; An aparitie = "<<carti[rez[i]].get_an_ap()<<'\n';
    }
}

void UI::meniu_cos() {
    cout<<"1. Adaugare carte in cos\n";
    cout<<"2. Golire cos\n";
    cout<<"3. Generare cos\n";
    cout<<"4. Afisare cos\n";
    cout<<"5. Export\n";
    cout<<"Introduceti optiunea: ";
}

void UI::adaugare_cos_UI() {
    int an_ap;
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
        serv.adaugare_cos(titlu, autor, gen, an_ap);
        cout<<"Cartea a fost adaugata cu succes in cosul de cumparaturi\n";
    }catch (const ExceptieRepo&) {
        cout<<"Nu exista aceasta carte in biclioteca\n";
    }
}

void UI::golire_cos_UI() {
    serv.golire_cos();
    cout<<"Cosul de cumparaturi a fost golit cu succes\n";
}

void UI::generare_UI() {
    int nr;
    cout<<"Introduceti numarul de elemente: ";
    cin>>nr;
    serv.generare_cos(nr);
    cout<<"Cosul de cumparaturi a fost generat cu succes\n";
}

void UI::export_UI() {
    string file;
    cout<<"Introduceti fisierul pentru export: ";
    cin.ignore();
    getline(cin,file);
    try {
        serv.export_cos(file);
        cout<<"Exportul a fost efectuat cu succes\n";
    }catch (const ExceptieRepo&) {
        cout<<"Eroare la deschiderea fisierului\n";
    }
}

void UI::run() {
    serv.adaugare("z","z","z",9999);
    serv.adaugare("c","c","c",3333);
    serv.adaugare("h","h","h",4444);
    while (true) {
        meniu();
        int op=8;
        cin>>op;
        try {
            switch (op) {
                case 0: {
                    meniu_cos();
                    int op2=0;
                    cin>>op2;
                    if (op2==1) {
                        adaugare_cos_UI();
                    }
                    if (op2==2) {
                        golire_cos_UI();
                    }
                    if (op2==3) {
                        generare_UI();
                    }
                    if (op2==4) {
                        afisare_UI(serv.get_cos());
                    }
                    if (op2==5) {
                        export_UI();
                    }
                    break;
                }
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
                    cautare_UI();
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
                    serv.undo();
                    break;
                case 9:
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