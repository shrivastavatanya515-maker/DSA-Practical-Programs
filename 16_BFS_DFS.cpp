
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int V = 5;

vector<int> adj[V];
bool visited[V];

void BFS(int start) {
    for (int i = 0; i < V; i++)
        visited[i] = false;

    queue<int> q;
    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    cout << endl;
}

void DFS(int node) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbour : adj[node]) {
        if (!visited[neighbour]) {
            DFS(neighbour);
        }
    }
}

int main() {
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(0);
    adj[1].push_back(3);
    adj[1].push_back(4);
    adj[2].push_back(0);
    adj[2].push_back(4);
    adj[3].push_back(1);
    adj[4].push_back(1);
    adj[4].push_back(2);

    BFS(0);

    for (int i = 0; i < V; i++)
        visited[i] = false;

    cout << "DFS Traversal: ";
    DFS(0);

    return 0;
}
