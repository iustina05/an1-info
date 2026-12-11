#include "Repository.h"
#include "Controller.h"
#include "Biblioteca.h"
#include "Teste.h"
//#include<assert.h>

/*
void test_repo() {
    Repo repo;
    Carte c1{"a","a","a",1111};
    Carte c2{"b","b","b",2222};
    Carte c3{"c","c","c",3333};
    try {
        repo.stergere(c1.get_titlu(),c1.get_autor());
        assert(false);
    }
    catch (std::exception &) {
        assert(true);
    }
    repo.adaugare(c1);
    assert(repo.get_all().dim()==1);
    try {
        repo.adaugare(c1);
        assert(false);
    }
    catch (std::exception &) {
        assert(true);
    }
    assert(repo.get_all().dim()==1);
    repo.adaugare(c2);
    assert(repo.get_all().dim()==2);
    repo.stergere(c2.get_titlu(), c2.get_autor());
    assert(repo.get_all().dim()==1);
    repo.adaugare(c3);
    assert(repo.get_all().dim()==2);
    try {
        repo.adaugare(c3);
        assert(false);
    }
    catch (std::exception &) {
        assert(true);
    }
    repo.modificare("a","a","z",9999);
    auto carti=repo.get_all();
    assert(carti.element(0).get_gen()=="z");
    assert(carti.element(0).get_an_ap()==9999);
    repo.modificare("c","c","z",9999);
    assert(repo.get_all().element(1).get_gen()=="z");
    assert(repo.get_all().element(1).get_an_ap()==9999);
    try {
        repo.modificare("f","f","f",5555);
        assert(false);
    }
    catch (std::exception &) {
        assert(true);
    }
}

void test_serv() {
    Repo repo;
    Service serv{repo};
    Carte c1{"a","a","a",1111};
    Carte c2{"b","b","b",2222};
    Carte c3{"c","c","c",1333};
    serv.adaugare("a","a","a",1111);
    serv.adaugare("z","z","z",9999);
    serv.adaugare("b","b","b",2222);
    serv.adaugare("y","y","y",8888);
    serv.adaugare("c","c","c",3333);
    assert(serv.get_all().dim()==5);
    try {
        serv.adaugare(c3.get_titlu(), c3.get_autor(), c3.get_gen(), c3.get_an_ap());
        assert(false);
    }
    catch (std::exception &) {
        assert(true);
    }
    int poz=serv.cautare("a","a");
    Carte c6=serv.get_all().element(poz);
    assert(c6.get_titlu()==c1.get_titlu());
    assert(c6.get_autor()==c1.get_autor());
    assert(c6.get_gen()==c1.get_gen());
    assert(c6.get_an_ap()==c1.get_an_ap());
    poz=serv.cautare("w","w");
    assert(poz==-1);
    int rez[1000],k=0;
    VectorDinamic<Carte> carti=serv.get_all();
    serv.filtrare_an_ap(carti,1111,rez,k);
    assert(rez[1]==0);
    k=0;
    serv.filtrare_an_ap(carti, 4444,rez,k);
    assert(k==0);
    k=0;
    serv.filtrare_titlu(carti, "b",rez,k);
    assert(rez[1]==2);
    k=0;
    serv.filtrare_titlu(carti, "l",rez,k);
    assert(k==0);

    serv.modificare("c","c","d",9999);
    assert(serv.get_all().element(4).get_gen()=="d");
    assert(serv.get_all().element(4).get_an_ap()==9999);
    try {
        serv.modificare("w", "w", "w", 5555);
        assert(false);
    }
    catch (std::exception &) {
        assert(true);
    }
    carti=serv.get_all();
    serv.sortare(carti, rez, "titlu");
    assert(rez[0]==0);
    assert(rez[1]==2);
    assert(rez[2]==4);
    assert(rez[3]==3);
    assert(rez[4]==1);
    serv.sortare(carti, rez, "autor");
    assert(rez[0]==0);
    assert(rez[1]==2);
    assert(rez[2]==4);
    assert(rez[3]==3);
    assert(rez[4]==1);
    serv.sortare(carti, rez, "an aparitie si gen");
    assert(rez[0]==0);
    assert(rez[1]==2);
    assert(rez[2]==3);
    assert(rez[3]==4);
    assert(rez[4]==1);
    serv.stergere(c1.get_titlu(), c1.get_autor());
    serv.stergere(c2.get_titlu(), c2.get_autor());
    serv.stergere(c3.get_titlu(), c3.get_autor());
    serv.stergere("y","y");
    serv.stergere("z","z");
    assert(serv.get_all().dim()==0);
    try {
        serv.stergere(c3.get_titlu(), c3.get_autor());
        assert(false);
    }
    catch (std::exception&) {
        assert(true);
    }
    carti.~VectorDinamic();
}

void teste() {
    test_repo();
    test_serv();
}
*/