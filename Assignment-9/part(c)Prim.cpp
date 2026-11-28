
#include <iostream>
using namespace std;

int main() {
    int V, E;
    cin >> V >> E;

    int graph[100][100] = {0};

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        graph[u][v] = w;
        graph[v][u] = w;
    }

    int key[100], parent[100];
    bool visited[100] = {false};

    for (int i = 0; i < V; i++) {
        key[i] = 1000000;
        parent[i] = -1;
    }

    key[0] = 0;

    int total = 0;

    for (int i = 0; i < V; i++) {
        int u = -1;

        for (int j = 0; j < V; j++) {
            if (!visited[j] &&
                (u == -1 || key[j] < key[u]))
                u = j;
        }

        if (u == -1 || key[u] == 1000000) {
            cout << "MST does not exist";
            return 0;
        }

        visited[u] = true;
        total += key[u];

        for (int v = 0; v < V; v++) {
            if (graph[u][v] != 0 &&
                !visited[v] &&
                graph[u][v] < key[v]) {

                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    cout << "MST Edges:\n";

    for (int i = 1; i < V; i++)
        cout << parent[i] << " - " << i
             << " : " << key[i] << "\n";

    cout << "Total Weight: " << total;

    return 0;
}
