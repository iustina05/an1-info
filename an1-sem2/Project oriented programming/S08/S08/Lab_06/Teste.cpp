#include "Repository.h"
#include "Controller.h"
#include "Biblioteca.h"
#include "Teste.h"
#include<assert.h>
#include<fstream>

void test_repo() {
    File repo("Teste.txt");
    Carte c1{"a","a","a",1111};
    Carte c2{"b","b","b",2222};
    Carte c3{"c","c","c",3333};

    try {
        repo.stergere(c1.get_titlu(),c1.get_autor());
        assert(false);
    }
    catch (const ExceptieRepo&) {
        assert(true);
    }
    repo.adaugare(c1);
    assert(repo.get_all().size()==1);

    try {
        std::ifstream fin("Teste.txt");
        assert(fin.is_open());
        std::string line;
        assert(std::getline(fin,line));
        assert(line=="a,a,a,1111");
        assert(!std::getline(fin,line));
        fin.close();
    }catch (ExceptieRepo&) {
        assert(false);
    }

    try {
        repo.adaugare(c1);
        assert(false);
    }
    catch (const ExceptieRepo&) {
        assert(true);
    }
    assert(repo.get_all().size()==1);
    repo.adaugare(c2);
    assert(repo.get_all().size()==2);
    repo.stergere(c2.get_titlu(), c2.get_autor());
    assert(repo.get_all().size()==1);
    repo.adaugare(c3);
    assert(repo.get_all().size()==2);
    try {
        repo.adaugare(c3);
        assert(false);
    }
    catch (ExceptieRepo&) {
        assert(true);
    }
    repo.modificare("a","a","z",9999);
    auto carti=repo.get_all();
    assert(carti[0].get_gen()=="z");
    assert(carti[0].get_an_ap()==9999);
    repo.modificare("c","c","z",9999);
    assert(repo.get_all()[1].get_gen()=="z");
    assert(repo.get_all()[1].get_an_ap()==9999);
    try {
        repo.modificare("f","f","f",5555);
        assert(false);
    }
    catch (ExceptieRepo&) {
        assert(true);
    }
    //assert(repo.get_all().empty());
    // for (int i=0;i<repo.get_all().size();i++) {
    //     std::cout<<repo.get_all()[i].get_titlu()<<' '<<repo.get_all()[i].get_autor();
    // }
    repo.stergere("c","c");
    repo.stergere("a","a");
}

void test_serv() {
    Repo repo;
    Service serv{repo};
    Carte c1{"a","a","a",1111};
    Carte c2{"b","b","b",2222};
    Carte c3{"c","c","c",1333};

    try {
        serv.undo();
        assert(false);
    }catch (ExceptieRepo&) {
        assert(true);
    }

    serv.adaugare("a","a","a",1111);
    serv.adaugare("z","z","z",9999);
    serv.adaugare("b","b","b",2222);
    serv.adaugare("y","y","y",8888);
    serv.adaugare("c","c","c",3333);
    assert(serv.get_all().size()==5);

    serv.undo();
    assert(serv.get_all().size()==4);
    serv.undo();
    assert(serv.get_all().size()==3);
    serv.adaugare("y","y","y",8888);
    serv.adaugare("c","c","c",3333);

    try {
        serv.adaugare(c3.get_titlu(), c3.get_autor(), c3.get_gen(), c3.get_an_ap());
        assert(false);
    }
    catch (ExceptieRepo&) {
        assert(true);
    }
    Carte c6=serv.cautare("a","a");
    assert(c6.get_titlu()==c1.get_titlu());
    assert(c6.get_autor()==c1.get_autor());
    assert(c6.get_gen()==c1.get_gen());
    assert(c6.get_an_ap()==c1.get_an_ap());
    try {
        c6=serv.cautare("w","w");
        assert(false);
    }
    catch (ExceptieRepo&) {
        assert(true);
    }

    int rez[1000],k=0;
    serv.filtrare_an_ap(1111,rez,k);
    assert(rez[1]==0);
    k=0;
    serv.filtrare_an_ap(4444,rez,k);
    assert(k==0);
    k=0;
    serv.filtrare_titlu("b",rez,k);
    assert(rez[1]==2);
    k=0;
    serv.filtrare_titlu("l",rez,k);
    assert(k==0);

    serv.modificare("c","c","d",9999);
    assert(serv.get_all()[4].get_gen()=="d");
    assert(serv.get_all()[4].get_an_ap()==9999);
    try {
        serv.modificare("w", "w", "w", 5555);
        assert(false);
    }
    catch (ExceptieRepo&) {
        assert(true);
    }

    serv.sortare("titlu",rez);
    assert(rez[0]==0);
    assert(rez[1]==2);
    assert(rez[2]==4);
    assert(rez[3]==3);
    assert(rez[4]==1);
    serv.sortare("autor",rez);
    assert(rez[0]==0);
    assert(rez[1]==2);
    assert(rez[2]==4);
    assert(rez[3]==3);
    assert(rez[4]==1);
    serv.sortare("an aparitie si gen",rez);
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
    assert(serv.get_all().empty());
    try {
        serv.stergere(c3.get_titlu(), c3.get_autor());
        assert(false);
    }
    catch (ExceptieRepo&) {
        assert(true);
    }
}

void test_cos() {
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
    assert(serv.get_all().size()==5);

    try {
        serv.export_cos("test_empty.csv");
        std::ifstream fin("test_empty.csv");
        assert(fin.is_open());
        std::string line;
        assert(!std::getline(fin, line)); // File should be empty
        fin.close();
    } catch (ExceptieRepo&) {
        assert(false);
    }

    serv.generare_cos(3);
    assert(serv.get_cos().size()==3);
    serv.generare_cos(10);
    assert(serv.get_cos().size()==5);
    serv.golire_cos();
    assert(serv.get_cos().empty());
    try {
        serv.adaugare_cos("l","l","l",1111);
        assert(false);
    }catch (ExceptieRepo&) {
        assert(true);
    }
    serv.adaugare_cos("c","c","c",3333);
    assert(serv.get_cos().size()==1);

    try {
        serv.export_cos("test_one.csv");
        std::ifstream fin("test_one.csv");
        assert(fin.is_open());
        std::string line;
        assert(std::getline(fin, line));
        assert(line == "c,c,c,3333");
        assert(!std::getline(fin, line)); // Only one line
        fin.close();
    }catch (ExceptieRepo&) {
        assert(false);
    }

    serv.golire_cos();
    serv.stergere("a","a");
    serv.stergere("b","b");
    serv.stergere("c","c");
    serv.stergere("z","z");
    serv.stergere("y","y");
}

void teste() {
    test_repo();
    test_serv();
    test_cos();
}