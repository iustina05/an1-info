/*Clasa abstracta Meniu are o metoda pur virtuala descriere()


• CuRacoritoare si CuCafea conțin un meniu si metoda descriere()
adaugă textul “cu racoritoare” respectiv “cu cafea” la
descrierea meniului conținut. Prețul unui meniu care conține
răcoritoare creste cu 4 Ron, cel cu cafea costa in plus 5 RON.
• Clasa MicDejun reprezintă un meniu fără răcoritoare si fără cafea,
metoda descriere() returnează denumirea meniului.
In restaurant pizzerie exista 2 feluri de mic dejun:
Ochiuri si Omleta, la prețul de 10 respectiv 15 RON.
Se cere: 1 Codul C++ doar pentru clasele:
Meniu, CuCafea (0.75)
2 Scrieți o funcție C++ care returnează o lista de meniuri:
un meniu cu Omleta cu răcoritoare si cafea,
un meniu cu Ochiuri si cafea, un meniu cu Omleta. (0.5p)
3 In programul principal se creează o comanda
(folosind funcția descrisa mai sus), apoi se tipărește descrierea
si prețul pentru fiecare pizza in ordinea descrescătoare a preturilor
. (0.25p)
• Creați doar metode si atribute care rezultă din diagrama UML
(adăugați doar lucruri specifice C++ ex: constructori).
Nu adăugați câmpuri, metode, nu schimbați vizibilitatea,
nu folosiți friend. Folosiți STL unde există posibilitatea.
 */

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class Meniu {
  private:
      int pret;
  public:
  Meniu(int pret) :pret{pret}{}
  virtual std::string descriere()=0;
  virtual int getPret()
  {
    return pret;
  }
  virtual ~Meniu()=default;
};
  class MicDejun: public Meniu{
    private:
      std::string nume;
    public:
       MicDejun(std::string nume,int pret) : Meniu(pret), nume{nume} {};
       std::string descriere() override
      {
        return nume;
      }
};
class CuCafea : public Meniu
{
  private:
          Meniu * meniu;
        public:
          CuCafea(Meniu * m):Meniu{m->getPret()},meniu(m){};
          std::string descriere() override
          {
            return meniu->descriere()+" cu cafea ";
          }
         int getPret() override
         {
           return meniu->getPret()+5;
         }
          ~CuCafea()
          {
            delete meniu;
          }
};
class CuRacoritoare :    public Meniu
{
private  : Meniu*meniu;
public:
      CuRacoritoare(Meniu*m ):Meniu{m->getPret()} , meniu(m){};
      std::string descriere() override
      {
       return meniu->descriere()+"cu racoritoare ";
      }
        int getPret() override
      {
       return meniu->getPret()+4;
      }
      ~CuRacoritoare()
      {
      delete meniu;
      };
};
std::vector<Meniu*> comanda() {
    std::vector<Meniu*> meniuri;
    meniuri.push_back(new CuRacoritoare(new CuCafea(new MicDejun("Omleta", 15))));
    meniuri.push_back(new CuCafea(new MicDejun("Ochiuri", 10)));
    meniuri.push_back(new MicDejun("Omleta", 15));
    return meniuri;
};
int main() {
    std::vector<Meniu*> meniuri = comanda();

    // Sortăm meniurile descrescător după preț
    std::sort(meniuri.begin(), meniuri.end(), [](Meniu* a, Meniu* b) {
        return a->getPret() > b->getPret();
    });

    // Afișăm descrierea și prețul fiecărui meniu
    for (const auto& meniu : meniuri) {
        std::cout << meniu->descriere() << " - " << meniu->getPret() << std::endl;
        delete meniu;
    }

    return 0;
    }