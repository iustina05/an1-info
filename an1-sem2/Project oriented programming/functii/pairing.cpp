/*Preconditii:vectorul l nu trebuie sa fie gol
 *daca este gol se arunca o exceptie
 *Postconditii: se returneaza un rez de tip int care reprezinta
 *numarul de elemente din vector care apar de doua sau mai multe ori
 *Param intrare: un vector de intregi
 *Param iesire: un rez intreg
 *Functia primeste un vector de intrgi l si returneaza numarul
 *de elemente distincte care apare de cel putin doua ori
 */
#include <iostream>
#include <vector>
#include <map>
#include <cassert>
using namespace std;

int f(const vector<int>& l){
  if (l.size()<1)
    throw std::runtime_error("Illegal argument");
  map<int,int> m ;
  for(auto e:l){
    m[e]++;
  }
  int rez{0};
  for(auto e:m){
    if(e.second>1)rez++;

  }
  return rez;
  }

void test()
{
  vector<int>l1{1,2,3,4,5};
  assert(f(l1)==0);
  vector<int>l2{1,2,3,4,5,5};
  assert(f(l2)==1);
  vector<int>l3{1,1,2,2,3,3,4,4,5,5};
  assert(f(l3)==5);
  vector<int>l4{1};
  assert(f(l4)==0);
  vector<int>l5{5,5,5};
  assert(f(l5)==1);
  bool exception = false;
  try
  {
    vector<int>l{};
    f(l);
  }catch (const runtime_error& e){exception=true;}
  assert(exception==true);
}
int main(){
  test();


}