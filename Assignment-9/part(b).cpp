
#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[100];
bool visited[100] = {false};

void DFS(int node) {
    visited[node] = true;
    cout << node << " ";

    for (int x : adj[node]) {
        if (!visited[x])
            DFS(x);
    }
}

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cin >> start;

    cout << "DFS Traversal: ";
    DFS(start);

    return 0;
}
