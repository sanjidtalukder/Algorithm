#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

// Dijkstra's Algorithm
vector<int> dijkstra(vector<vector<pair<int, int>>>& graph, int start) {
    int n = graph.size();
    vector<int> dist(n, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    dist[start] = 0;
    pq.push({0, start}); // {distance, vertex}

    while (!pq.empty()) {
        int u = pq.top().second;
        int currentDist = pq.top().first;
        pq.pop();

        if (currentDist > dist[u]) continue;

        for (auto& neighbor : graph[u]) {
            int v = neighbor.first;
            int weight = neighbor.second;

            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}

int main() {
    // Example graph as adjacency list
    // Graph: vertex -> {neighbor, weight}
    int n = 5; // number of vertices
    vector<vector<pair<int, int>>> graph(n);

    graph[0].push_back({1, 10});
    graph[0].push_back({4, 5});

    graph[1].push_back({2, 1});
    graph[1].push_back({4, 2});

    graph[2].push_back({3, 4});

    graph[3].push_back({0, 7});
    graph[3].push_back({2, 6});

    graph[4].push_back({1, 3});
    graph[4].push_back({2, 9});
    graph[4].push_back({3, 2});

    int start = 0;
    vector<int> distances = dijkstra(graph, start);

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

    return 0;
}
