/*Clasa abstracta Smoothy are o metodă pur virtuală descriere().


 *DecoratorSmoothy conține un smoothy, metodele descriere()
 *si getPret() returnează descrierea si pretul smoothy-ului agregat.
 *• Clasele SmoothyCuFrisca si SmoothyCuUmbreluta adaugă textul
 *“cu frisca” respectiv “cu umbreluta” la descrierea smoothy-ului
 *conținut. Prețul unui smoothy care are frișca creste cu 2 Ron,
 *cel cu umbreluța costa in plus 3 RON.
 *• Clasa BasicSmoothy reprezintă un smoothy fără frișcă
 *si fără umbreluța, metoda descriere() returnează denumirea
 *smothy-ului. Se cere:
 *1 Codul C++ doar pentru clasele:
 *Smoothy
 *DecoratorSmoothy
 *SmoothyCuFrisca
 *2 Scrieți o funcție C++ care returnează o lista de smothy-uri:
 *un smoothy de kivi cu frișcă si umbreluță,
 *un smoothy de căpșuni cu frișcă si un smoothy simplu de kivi.

 *3 Programul principal apelează funcția descrisa mai sus,
 *apoi tipărește descrierea si prețul pentru fiecare smoothy in
 *ordine alfabetica după descriere. (0.25p)
 *• Creați doar metode si atribute care rezultă din diagrama UML
 *(adăugați doar lucruri specifice C++ ex: constructori).
 *Nu adăugați câmpuri, metode, nu schimbați vizibilitatea,
 *nu folosiți friend. Folosiți STL unde exista posibilitatea.*/
#include <iostream>
#include <string>
#include <vector>
class Smoothy
{
private:
    int pret;
public:
    Smoothy (int p):pret{p}{};
    virtual int getPret()
    {

        return pret;
    }
    virtual std::string descriere() = 0; // Metodă pur virtuală
    virtual ~Smoothy() = default; // Destructor virtual
};

class BasicSmoothy : public Smoothy
{
private:
    std::string nume;
public:
    BasicSmoothy(int pret, std::string n ):Smoothy(pret), nume{n}{};
    std::string descriere() override
    {
        return nume;
    }
};
class DecoratorSmoothy : public Smoothy
{
private:
    Smoothy * s;
public:
    DecoratorSmoothy(Smoothy * so) :Smoothy(so->getPret()), s{so} {};
    std::string descriere()override
    {
        return s->descriere();
    }
    int getPret() override
    {
        return s->getPret();
    }
    virtual ~DecoratorSmoothy()
    {
        delete s; // Eliberăm memoria alocată pentru smoothy-ul decorat
    }
};

class SmoothyCuFrisca : public DecoratorSmoothy
{
public:
    SmoothyCuFrisca(Smoothy * s):DecoratorSmoothy(s){};
    std::string descriere() override
    {
        return DecoratorSmoothy::descriere()+" cu frisca ";
    }
    int getPret() override
    {
        return DecoratorSmoothy::getPret() + 2;
    }
};

class SmoothyCuUmbreluta : public DecoratorSmoothy
{
public:
    SmoothyCuUmbreluta(Smoothy *s ):DecoratorSmoothy(s){};
    std::string descriere()override
    {
        return DecoratorSmoothy::descriere() + " cu umbreluta ";
    }
    int getPret() override
    {
        return DecoratorSmoothy::getPret() + 3;
    }
};

std::vector <Smoothy*> functie2()
{
    std::vector <Smoothy*> rez;
    rez.push_back(new SmoothyCuUmbreluta(new SmoothyCuFrisca(new BasicSmoothy{10," kiwi "})));
    rez.push_back(new SmoothyCuFrisca(new BasicSmoothy{8," capsuni "}));
    rez.push_back(new BasicSmoothy{5," kiwi "});
    return rez;
}

int main ()
{
    std::vector<Smoothy*>rez=functie2();
    for(int i=0;i<rez.size()-1;i++)
        for(int j=i+1;j<rez.size();j++)
            if (rez[i]->descriere() > rez[j]->descriere())

                std::swap(rez[i], rez[j]);
    for (auto s: rez)
    {
        std::cout<<s->descriere()<<" "<<s->getPret()<<std::endl;
        delete s;
    }
    return 0;

}



