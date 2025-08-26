#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// Edge structure
struct Edge {
    int u, v, weight;
};

// Bellman-Ford Algorithm
vector<int> bellmanFord(vector<Edge>& edges, int n, int start) {
    vector<int> dist(n, INT_MAX);
    dist[start] = 0;

    // Relax all edges n-1 times
    for (int i = 0; i < n - 1; i++) {
        for (const Edge& edge : edges) {
            if (dist[edge.u] != INT_MAX && dist[edge.u] + edge.weight < dist[edge.v]) {
                dist[edge.v] = dist[edge.u] + edge.weight;
            }
        }
    }

    // Check for negative cycles
    for (const Edge& edge : edges) {
        if (dist[edge.u] != INT_MAX && dist[edge.u] + edge.weight < dist[edge.v]) {
            cout << "Graph contains negative weight cycle!" << endl;
            return {};
        }
    }

    return dist;
}

int main() {
    int n = 5; // number of vertices
    vector<Edge> edges = {
        {0, 1, -1},
        {0, 2, 4},
        {1, 2, 3},
        {1, 3, 2},
        {1, 4, 2},
        {3, 2, 5},
        {3, 1, 1},
        {4, 3, -3}
    };

    int start = 0;
    vector<int> distances = bellmanFord(edges, n, start);

    if (!distances.empty()) {
        cout << "Shortest distances from node " << start << ": ";
        for (int i = 0; i < distances.size(); i++) {
            cout << "Node " << i << " = ";
            if (distances[i] == INT_MAX)
                cout << "INF";
            else
                cout << distances[i];
            cout << "; ";
        }
        cout << endl;
    }

    return 0;
}
