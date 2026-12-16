
#include <iostream>
#include <vector>
using namespace std;

const int V = 5;

vector<int> adj[V];
bool visited[V];

bool hasCycle(int node, int parent) {
    visited[node] = true;

    for (int neighbour : adj[node]) {
        if (!visited[neighbour]) {
            if (hasCycle(neighbour, node))
                return true;
        }
        else if (neighbour != parent) {
            return true;
        }
    }

    return false;
}

int main() {
    // Creating an undirected graph
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(0);
    adj[0].push_back(2);

    adj[2].push_back(3);
    adj[3].push_back(2);

    adj[3].push_back(4);
    adj[4].push_back(3);

    bool cycle = false;

    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            if (hasCycle(i, -1)) {
                cycle = true;
                break;
            }
        }
    }

    if (cycle)
        cout << "Cycle detected in the graph.";
    else
        cout << "No cycle found in the graph.";

    return 0;
}
