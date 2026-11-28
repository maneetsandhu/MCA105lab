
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

    int source;
    cin >> source;

    int dist[100];
    bool visited[100] = {false};

    for (int i = 0; i < V; i++)
        dist[i] = 1000000;

    dist[source] = 0;

    for (int i = 0; i < V; i++) {
        int u = -1;

        for (int j = 0; j < V; j++) {
            if (!visited[j] &&
                (u == -1 || dist[j] < dist[u]))
                u = j;
        }

        if (u == -1 || dist[u] == 1000000)
            break;

        visited[u] = true;

        for (int v = 0; v < V; v++) {
            if (graph[u][v] > 0 &&
                !visited[v] &&
                dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "Shortest Distances:\n";

    for (int i = 0; i < V; i++) {
        cout << source << " to " << i << " = ";

        if (dist[i] == 1000000)
            cout << "INF";
        else
            cout << dist[i];

        cout << "\n";
    }

    return 0;
}
