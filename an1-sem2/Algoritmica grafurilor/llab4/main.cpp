#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

struct Muchie {
    int x, y, cost;
};

int radacina(int nod, vector<int>& parinte) {
    if (parinte[nod] == nod)
        return nod;
    return parinte[nod] = radacina(parinte[nod], parinte); // compresie drum
}

bool uneste(int a, int b, vector<int>& parinte) {
    int ra = radacina(a, parinte);
    int rb = radacina(b, parinte);
    if (ra == rb) return false; // ar forma ciclu
    parinte[ra] = rb;
    return true;
}

int main() {
    ifstream fin("4-in.txt");
    ofstream fout("1-out.txt");

    int V, E;
    fin >> V >> E;

    vector<Muchie> muchii;
    for (int i = 0; i < E; ++i) {
        int x, y, w;
        fin >> x >> y >> w;
        muchii.push_back({x, y, w});
    }

    sort(muchii.begin(), muchii.end(), [](Muchie a, Muchie b) {
        return a.cost < b.cost;
    });

    vector<int> parinte(V);
    for (int i = 0; i < V; ++i)
        parinte[i] = i;

    int cost_total = 0;
    vector<pair<int, int>> arbore;

    for (auto m : muchii) {
        if (uneste(m.x, m.y, parinte)) {
            arbore.push_back({m.x, m.y});
            cost_total += m.cost;
        }
    }

    fout << cost_total << "\n";
    fout << arbore.size() << "\n";
    for (auto m : arbore)
        fout << m.first << " " << m.second << "\n";

    return 0;
}
