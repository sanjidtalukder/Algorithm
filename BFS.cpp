#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// BFS function
void BFS(vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int current = q.front();
        q.pop();
        cout << current << " ";

        for (int neighbor : graph[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

int main() {


    vector<vector<int>> graph = {
        {1, 2},   // neighbors of 0
        {0, 3, 4},// neighbors of 1
        {0, 5},   // neighbors of 2
        {1},      // neighbors of 3
        {1, 5},   // neighbors of 4
        {2, 4}    // neighbors of 5
    };

    cout << "BFS starting from node 0: ";
    BFS(graph, 0);
    cout << endl;

    return 0;
}
