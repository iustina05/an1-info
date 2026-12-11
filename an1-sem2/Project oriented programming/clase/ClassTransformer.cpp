#include <iostream>
#include <algorithm>
#include <vector>
class Transformer {
  public:
    virtual void transform(std::vector<int>& nrs) = 0; // Metodă pur virtuală
    virtual ~Transformer() = default; // Destructor virtual
};
class Adder :public Transformer
{
    private:
        int cat;
    public:
      Adder(int c):cat{c}{};
      virtual void transform(std::vector<int>&nrs) override{
        for (int i = 0; i < nrs.size(); ++i)
        {
            nrs[i] += cat; // Adaugă cat la fiecare element
        }
        }
};
class Swapper:public Transformer
{
  public:
    void transform(std::vector<int>& nrs)
        {
      for(int i=0;i<nrs.size()-2;i+=2)
        {
        int aux = nrs[i];
        nrs[i] = nrs[i+1];
        nrs[i+1] = aux; // Schimbă elementele pereche
        }
    }

    
};

class Nuller: public Adder
{
  public:
    Nuller(int cat):Adder{cat}{};
    void transform(std::vector<int>&nrs)
    {
      Adder::transform(nrs); // Apelează metoda din clasa de bază
      for(int i =0 ; i < nrs.size();i++)

        if (nrs.at(i)>10)
          nrs[i]=0;

    }
};
class Composite : public Transformer
{
  private:
    Transformer* t1;
    Transformer* t2;
  public:
    Composite(Transformer* tr1, Transformer* tr2) : t1(tr1), t2(tr2) {}

    void transform(std::vector<int>& nrs){
        t1->transform(nrs); // Aplică primul transformator
        t2->transform(nrs); // Aplică al doilea transformator
    }

    ~Composite() {
        delete t1; // Eliberăm memoria alocată pentru transformatori
        delete t2;
    }
  };

  class Numbers
      {
    private:
      Transformer* transformer;
    std::vector<int> v;
    public:
      Numbers(Transformer*t0):transformer{t0} {};
      Numbers(Numbers&&ot)noexcept
          {
        this->transformer=ot.transformer;
        this->v=ot.v;
        ot.transformer=nullptr;
          }
void add(int elem)
{
    v.push_back(elem);
}
std::vector<int>&transform()
{
  std::sort(v.begin(), v.end(),[](int a, int b )
    {
        return a > b; // Sortăm vectorul în ordine crescătoare
   });
    transformer->transform(v); // Aplicăm transformarea
    return v;
    }
    ~Numbers()
    {
      if (transformer!=nullptr)
       delete transformer;} // Eliberăm memoria alocată pentru transformator

};
Numbers functie()
    {
  Numbers n{new Composite(new Nuller{9},new Composite(new Adder{3},new Swapper()))};
  return n;
    }
int main() {
  Numbers n = functie();
    n.add(1);
    n.add(1);
    n.add(1);
    n.add(1);
    n.add(1);
    std::vector<int>v=n.transform();
    for(auto el : v)
    {
        std::cout << el << ' '; // Afișăm elementele transformate
    }
    return 0;

}