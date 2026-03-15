#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;

void floydWarshall(int V, vector<vector<int>>& dist) {
    // k is the intermediate vertex
    for (int k = 0; k < V; k++) {
        // i is the source vertex
        for (int i = 0; i < V; i++) {
            // j is the destination vertex
            for (int j = 0; j < V; j++) {
                // If vertex k is on the shortest path from i to j,
                // then update the value of dist[i][j]
                if (dist[i][k] != INF && dist[k][j] != INF && dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }
}

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    // Initialize the distance matrix
    // dist[i][j] will hold the shortest distance from i to j
    vector<vector<int>> dist(V, vector<int>(V, INF));

    // Distance from a node to itself is 0
    for (int i = 0; i < V; i++) {
        dist[i][i] = 0;
    }

    cout << "Enter edges (u v w) where u and v are 0-indexed vertices and w is weight:" << endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        dist[u][v] = w;
        // If the graph is undirected, uncomment the following line:
        // dist[v][u] = w;
    }

    floydWarshall(V, dist);

    cout << "Shortest distances between every pair of vertices:" << endl;
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF) {
                cout << "INF" << "\t";
            } else {
                cout << dist[i][j] << "\t";
            }
        }
        cout << endl;
    }

    return 0;
}
