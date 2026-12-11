#include <iostream>


#include <string>
#include <vector>
#include <algorithm>
#include <memory> // pentru smart pointers
#include <stdexcept>

class Participant{
  public:
    virtual void tipareste()= 0 ;
    virtual ~Participant()=default;
    bool eVoluntar () const
    {
      return true;
    }
  };
class Angajat : public Participant{
  private:
    Participant* p;
  public:
    Angajat(Participant*p0):p{p0}{};
    bool eVoluntar()
    {
      return false; // Angajații nu sunt voluntari
    }
    virtual void tipareste() override{
      p->tipareste() ;
      std::cout<<"angajat "; // Delegăm apelul la metoda tipărește a participantului
      }
   ~Angajat(){
      delete p; // Eliberăm memoria alocată pentru participant
    }
  };
class Personal:public Participant {
  private:
    std::string nume;
    public:
      Personal(std::string n): nume{n}{};
      virtual void tipareste() override{
        std::cout<<nume<<std::endl;
     }
     ~Personal () = default; // Destructor virtual pentru a permite polimorfismul
  };
class Administrator: public Personal {
  public :
    virtual void tipareste()override{
      Personal::tipareste() ;
       std::cout<<"administrator "<<std::endl;
      }
~Administrator()=default;
    };
class Director:public Personal {
  public :
    virtual void tipareste()override{
      Personal::tipareste();
      std::cout<<"director"<<std::endl;
      }
~Director()=default;
};
class ONG:public Participant{
  private:
    std::vector<Participant*> participanti;
  public:
    void add(Participant* p)
    {participanti.push_back(p);}

  std::vector<Participant*> getAll(bool doarVoluntari) const {
      std::vector<Participant*> rezultat;
      for (auto p : participanti) {
        if (p->eVoluntar() == doarVoluntari)
          rezultat.push_back(p);
      }
      return rezultat;
    }

~ONG() {
      for (auto p : participanti) {
        delete p; // Eliberăm memoria alocată pentru participanți
      }
    }
  };