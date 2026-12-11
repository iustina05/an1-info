#include <QApplication>

#include "Console.h"
#include "Controller.h"

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    Repo repo;
    Service serv{repo};
    serv.adaugare("Ion","Liviu Rebreanu","Realist",1920);
    serv.adaugare("Enigma Otiliei","George Calinescu","Realist",1938);
    serv.adaugare("The Vampire Diaries","L.J. Smith","SF",1991);
    serv.adaugare("Cronicile din Narnia","C.S. Lewis","SF",1950);
    serv.adaugare("Mai tarziu","Stephen King","Politist",2021);
    serv.adaugare("A","A","a",1111);
    serv.adaugare("B","B","b",2222);
    serv.adaugare("C","C","c",3333);
    serv.adaugare("D","D","d",4444);
    serv.adaugare("E","E","e",5555);
    serv.adaugare("F","F","f",6666);
    serv.adaugare("G","G","g",7777);
    serv.adaugare("H","H","h",8888);
    serv.adaugare("I","I","i",9999);

    UI ui{serv};
    ui.show();
    return a.exec();
}