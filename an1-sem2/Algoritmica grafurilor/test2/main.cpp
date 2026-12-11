#include <iostream>

#include <fstream>
#include <vector>
#include <algorithm>


using namespace std;

const int MAXN = 100005;

struct Edge {
    int a, b, cost, idx;
    bool in_mst;
};

int N, M;
vector<Edge> edges;
vector<pair<int, int>> adj[MAXN]; // adj[node] = {vecin, edge_idx_in_edges}
bool visited[MAXN];

void dfs(int node, vector<bool>& component) {

    component[node] = true;
    for (auto& [neigh, idx] : adj[node]) {
        if (!component[neigh]) {
            dfs(neigh, component);
        }
    }
}

int main() {
    ifstream fin("arb.in");
    if (!fin) {
        cout << "Error opening input file." << endl;
        return 1;
    }
    ofstream fout("arb.out");

    fin >> N >> M;
    edges.resize(M);

    for (int i = 0; i < M; ++i) {
        int a, b, c;
        fin >> a >> b >> c;
        edges[i] = {a, b, c, i, i < N - 1};
        if (i < N - 1) {
            adj[a].push_back({b, i});
            adj[b].push_back({a, i});
        }
    }

    // Pentru fiecare muchie din arbore
    for (int i = 0; i < N - 1; ++i) {
        // Scoatem muchia i din arbore
        int a = edges[i].a;
        int b = edges[i].b;

        // Stergem temporar muchia i
        for (int j = 0; j < adj[a].size(); ++j) {
            if (adj[a][j].first == b) {
                adj[a].erase(adj[a].begin() + j);
                break;
            }
        }
        for (int j = 0; j < adj[b].size(); ++j) {
            if (adj[b][j].first == a) {
                adj[b].erase(adj[b].begin() + j);
                break;
            }
        }

        // DFS din a
        vector<bool> component(N, false);
        dfs(a, component);

        int best_cost = 1e9 + 1;
        int best_idx = -1;

        // Verificam muchiile care nu sunt in arbore
        for (auto& e : edges) {
            if (!e.in_mst) {
                if (component[e.a] != component[e.b]) {
                    if (e.cost < best_cost) {
                        best_cost = e.cost;
                        best_idx = e.idx;
                    }
                }
            }
        }

        fout << best_idx << "\n";

        // Adaugam inapoi muchia in arbore
        adj[a].push_back({b, i});
        adj[b].push_back({a, i});
    }

    return 0;
}

