#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> adj[100];
bool marked[100];
int edgeTo[100];

void DFS(int s) {
    stack<int> st;
    st.push(s);

    while (!st.empty()) {
        int v = st.top();
        st.pop();

        if (marked[v]) continue;

        marked[v] = true;
        cout << v << " ";

        // Duyệt ngược để giữ thứ tự duyệt giống DFS đệ quy
        for (int i = (int)adj[v].size() - 1; i >= 0; i--) {
            int w = adj[v][i];

            if (!marked[w]) {
                edgeTo[w] = v;
                st.push(w);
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

    DFS(s);

    return 0;
}
