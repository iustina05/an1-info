/*#include <iostream>
#include <fstream>
#include <vector>
#include <queue>
#include <cstring>
using namespace std;

const int NMAX = 505;
const int INF = 1e9;

int capacity[NMAX][NMAX]; // capacitatea muchiei (i, j)
int flow[NMAX][NMAX];     // fluxul curent pe muchia (i, j)
vector<int> adj[NMAX];    // lista de adiacenta
int parent[NMAX];         // parinte in BFS

bool bfs(int s, int t, int n) {
    memset(parent, -1, sizeof(parent));
    queue<int> q;
    q.push(s);
    parent[s] = -2;

    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (parent[v] == -1 && capacity[u][v] > flow[u][v]) {
                parent[v] = u;
                if (v == t)
                    return true;
                q.push(v);
            }
        }
    }
    return false;
}

int edmondsKarp(int s, int t, int n) {
    int maxFlow = 0;
    while (bfs(s, t, n)) {
        int f = INF;
        // gasim fluxul minim de pe drum
        for (int v = t; v != s; v = parent[v]) {
            int u = parent[v];
            f = min(f, capacity[u][v] - flow[u][v]);
        }
        // actualizam fluxurile
        for (int v = t; v != s; v = parent[v]) {
            int u = parent[v];
            flow[u][v] += f;
            flow[v][u] -= f; // flux rezidual
        }
        maxFlow += f;
    }
    return maxFlow;
}

int main() {
    ifstream fin("flux.in");
    ofstream fout("flux.out");

    int n, m;
    fin >> n >> m;

    for (int i = 0; i < m; ++i) {
        int x, y, c;
        fin >> x >> y >> c;
        capacity[x][y] += c;
        adj[x].push_back(y);
        adj[y].push_back(x); // pentru graful rezidual
    }

    int s = 1;
    int t = n;
    int max_flow = edmondsKarp(s, t, n);

    fout << max_flow << ".000\n";

    return 0;
}
*/
