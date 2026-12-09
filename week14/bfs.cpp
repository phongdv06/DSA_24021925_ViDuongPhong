#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> adj[100];
bool marked[100];
int distTo[100];
int edgeTo[100];

void BFS(int s) {
    queue<int> q;

    q.push(s);
    marked[s] = true;
    distTo[s] = 0;

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        cout << v << " ";

        for (int w : adj[v]) {
            if (!marked[w]) {
                q.push(w);
                marked[w] = true;

                edgeTo[w] = v;
                distTo[w] = distTo[v] + 1;
            }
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

    BFS(s);

    return 0;
}