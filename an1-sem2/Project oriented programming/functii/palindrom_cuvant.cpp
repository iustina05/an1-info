/*Param intrare: un vector care contine siruri de caractere
 *unul sau mai multe
 *Param iesire: returneaza un vector care contine inversul vectorului de intrare
 *Preconditii:vectorul trebuie sa nu fie nul altfel arunca o exceptie
 *Post conditii: vectorul returnat are aceleasi elemente ca l dar in ordine inversa
 *ordinea lui l nu se modifica
 */
#include <vector>
#include <stack>
#include <stdexcept>
#include <cassert>
#include <string>

using namespace std;

vector<string> g(const vector<string>& l) {
    if (l.size()==0)
        throw std::invalid_argument("Illegal argument");
    stack<string> st;
    for (const auto& s : l) {
        st.push(s);
    }
    vector<string> r;
    while (!st.empty()) {
        r.push_back(st.top());
        st.pop();
    }
    return r;
}
void test()
{
    vector<string> v1 = {"a", "b", "c"};
    vector<string> expected1 = {"c", "b", "a"};
    assert(g(v1) == expected1);
    vector<string> v2 = {"x"};
    vector<string> expected2 = {"x"};
    assert(g(v2) == expected2);
    vector<string> v3 = {};
    bool exception_thrown = false;
    try {
        g(v3);
    } catch (const invalid_argument&) {
        exception_thrown = true;
    }
    assert(exception_thrown);
    vector<string> v4 = {"a","a","a"};
    vector<string> expected4 = {"a","a","a"};
    assert(g(v4) == expected4);
}
int main()
{
    test();
}