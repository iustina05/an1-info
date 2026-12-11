#ifndef CONSOLE_H
#define CONSOLE_H

#include "Controller.h"
#include "Biblioteca.h"
#include<QMainWindow>

class QTableView;
class QLineEdit;
class QPushButton;
class QComboBox;
class QLabel;
class QTextEdit;
class QFormLayout;    // Added
class QHBoxLayout;    // Added
class QVBoxLayout;    // Added

class UI:public QMainWindow {
    Q_OBJECT

private:
    void setupMainUI();
    void setupCosUI();
    void refreshCartiList();
    void refreshCosList();

    Service& serv;

    QTableView* bookTable;
    QLineEdit* titleInput;
    QLineEdit* authorInput;
    QLineEdit* typeInput;
    QLineEdit* yearInput;
    QLineEdit* propInput;
    QTableView* cartTable;
    QLabel* cartCountLabel;

    private slots:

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

    //void afisare_UI(const vector<Carte>& carti);
    /*Afiseaza lista cartilor sau mesajul corespunzator daca aceasta este vida
    param: none
    return: none*/

    void filtrare_UI();
    /*Filtreaza lista cartilor dupa titlu sau anul aparitiei
    param: none
    return: none, afiseaza lista cartilor filtrata dupa cerinte sau un mesaj daca aceasta este vida*/

    void dupa_titlu();
    void dupa_an();

    void sortare_UI();
    /*Sorteaza lista cartilor dupa titlu/autor/an aparitie si gen
    param: none
    return: none, afiseaza lista cartilor sortata dupa cerinte sau un mesaj daca aceasta este vida*/

    void sortare_dupa_titlu();
    void sortare_dupa_autor();
    void sortare_dupa_an_gen();

    void undo_UI();

    void filtrare_tip1();
    void filtrare_tip2();
    void filtrare_tip3();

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

    //QPushButton* addButton;
    //QPushButton* removeButton;

public:
    explicit UI(Service& serv, QWidget* parent=nullptr);

    //private slots:

    //UI(Service& serv):serv{serv}{}
    //UI(const UI& ui)=delete;
    //void meniu();
    //void run();
    //~UI()=default;
};

#endif //CONSOLE_H