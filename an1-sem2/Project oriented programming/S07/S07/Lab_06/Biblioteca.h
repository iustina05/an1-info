#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include<iostream>
#include<string>
using std::string;

class Carte {
private:
    string titlu,autor,gen;
    int an_ap;

public:
    string get_titlu() const;
    string get_autor() const;
    string get_gen() const;
    int get_an_ap() const;
    void set_gen(const string& gen_nou);
    void set_an_ap(const int& an_ap_nou);
    Carte()=default;
    Carte(const string titlu,const string autor,const string gen,const int an_ap):titlu{titlu},autor{autor},gen{gen},an_ap{an_ap}{}
    Carte(const Carte& c):titlu{c.titlu},autor{c.autor},gen{c.gen},an_ap{c.an_ap}{}
    ~Carte()=default;
};

#endif //BIBLIOTECA_H
