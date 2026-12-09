#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[100];
bool marked[100];
int edgeTo[100];

void DFS(int v) {

    marked[v] = true;
    cout << v << " ";
    for (int w : adj[v]) {

        if (!marked[w]) {

            edgeTo[w] = v;

            DFS(w);
        }
    }
}
int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int s;
    cin >> s;

    DFS(s);

    return 0;
}