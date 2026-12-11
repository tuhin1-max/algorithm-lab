#include<bits/stdc++.h>
using namespace std;

class Edge {
public:
    int v;
    int wt;

    Edge(int v, int wt) {
        this->v = v;
        this->wt = wt;
    }
};

void dijkstra(int src, vector<vector<Edge>> g, int V) {
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});

    while (pq.size() > 0) {
        int u = pq.top().second;
        pq.pop();

        for (Edge e : g[u]) {
            if (dist[e.v] > dist[u] + e.wt) {
                dist[e.v] = dist[u] + e.wt;
                pq.push({dist[e.v], e.v});
            }
        }
    }

    for (int i = 0; i < V; i++) {
        cout << dist[i] << " ";
    }
    cout << endl;
}


int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    vector<vector<Edge>> g(V);

    cout << "Enter edges (u v weight):" << endl;
    for (int i = 0; i < E; i++) {
        int u, v, wt;
        cin >> u >> v >> wt;
        g[u].push_back(Edge(v, wt));
        g[v].push_back(Edge(u, wt));
    }

    int src;
    cout << "Enter source vertex: ";
    cin >> src;

    dijkstra(src, g, V);

    return 0;
}