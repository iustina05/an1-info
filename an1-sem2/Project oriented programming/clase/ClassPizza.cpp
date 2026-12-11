#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Pizza{
    private:
    int pret ;
    public:
    Pizza(int p ):pret{p}{};
    virtual string descriere()=0;
    int GetPret(){
        return pret;
    
    }
    virtual ~Pizza()=default;
}   ;
class PizzaCuPeperoni: public Pizza
{
    private:
    Pizza* p;
    public:
    PizzaCuPeperoni(Pizza*p):Pizza(p->GetPret()),p{p}{};
    string descriere () override {
        return p->descriere()+"cu peperoni";
    
    }
    int GetPret() {
        return p->GetPret()+2;

    }
    ~PizzaCuPeperoni(){
        delete p;
    }
};
vector <Pizza*>functie()
{
 vector<Pizza*>vec;
 vec.push_back(new PizzaCuCiuperci(new BasicPizza{"Salami",15}) );
 vec.push_back(new BasicPizza{"salami",15});
 vec.push_back(new PizzaCuPeperoni(new PizzaCuCiuperci(new BasicPizza{"diavola",20}));
 return vec;
}
int main ()
{
    vector<Pizza*>l=functie();
    sort(l.begin(),l.end(),[](Pizza*p1,Pizza*p2){
        return p1->GetPret();
        return p2->GetPret();
    });
    for (auto el:v){
        cout<<e->descriere()<<" "<<el->GetPret();
        delete el;}
        return 0;

}




