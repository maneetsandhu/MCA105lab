
#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

Edge edges[100];

int parent[100];

int findParent(int x) {
    if (parent[x] == x)
        return x;

    return parent[x] = findParent(parent[x]);
}

bool compare(Edge a, Edge b) {
    return a.w < b.w;
}

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

    for (int i = 0; i < V; i++)
        parent[i] = i;

    sort(edges, edges + E, compare);

    int total = 0;
    int count = 0;

    cout << "MST Edges:\n";

    for (int i = 0; i < E; i++) {
        int u = findParent(edges[i].u);
        int v = findParent(edges[i].v);

        if (u != v) {
            cout << edges[i].u << " - "
                 << edges[i].v << " : "
                 << edges[i].w << "\n";

            parent[u] = v;
            total += edges[i].w;
            count++;
        }
    }

    if (count != V - 1) {
        cout << "MST does not exist";
    } else {
        cout << "Total Weight: " << total;
    }

    return 0;
}
