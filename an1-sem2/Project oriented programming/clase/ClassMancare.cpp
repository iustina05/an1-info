#include <algorithm>
#include <vector>
#include <iostream>
#include <string>
using namespace std;

class Mancare {

    private :
      int pret;
      public:
        Mancare(int pret):pret{pret} {}
        virtual string descriere()=0;

        virtual int getPret(){
          return pret;
          }
     virtual ~Mancare()=default;
};
class Burger:public Mancare{
  private:
    string num;
    public:
      Burger(int pret,string num):Mancare(pret),num{num}{};
      virtual string descriere()override {
        return num+" ";
        }
};
class CuCartof:public Mancare{
  private:
    Mancare*m;
    public:
      CuCartof(   Mancare* mancare):Mancare{mancare->getPret()},m(mancare){};
      virtual string descriere()override{
        return m->descriere()+"cu cartof";
      }
      int getPret()override{
        return m->getPret()+3;
      }
     ~CuCartof(){
       delete m;
     }
};
class CuSos:public Mancare{
  private:
    Mancare*m;
    public:
      CuSos(Mancare* mancare):Mancare{mancare->getPret()},m(mancare){};
      virtual string descriere()override{
        return m->descriere()+"cu sos";
        }
        int getPret()override{
          return m->getPret()+2;
          }
          ~CuSos(){
            delete m;
          }
        };

vector<Mancare*> comanda(){
  vector<Mancare*> meniu;
  meniu.push_back(new Burger(3,"mc"));
  meniu.push_back(new CuCartof(new Burger(3,"  ")));
  meniu.push_back(new CuCartof(new CuSos(new Burger(1,"mim"))));
  return meniu;

}
int main (){
  vector<Mancare*>l=comanda();
  sort(l.begin(),l.end(),[](Mancare* a,Mancare* b)
       {return a->getPret()>b->getPret();});
  for(const auto &m:l){
    cout<<m->descriere()<<m->getPret()<<"\n";
    delete m;}
  return 0;
}
