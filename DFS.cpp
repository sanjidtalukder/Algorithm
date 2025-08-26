#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// Iterative DFS function
void DFS(vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    stack<int> s;
    s.push(start);

    while (!s.empty()) {
        int current = s.top();
        s.pop();

        if (!visited[current]) {
            visited[current] = true;
            cout << current << " ";

            // Push neighbors
            for (int neighbor : graph[current]) {
                if (!visited[neighbor]) {
                    s.push(neighbor);
                }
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

    cout << "DFS starting from node 0: ";
    DFS(graph, 0);
    cout << endl;

    return 0;
}
