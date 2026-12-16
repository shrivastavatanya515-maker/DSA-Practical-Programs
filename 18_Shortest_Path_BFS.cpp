
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

const int V = 5;

vector<int> adj[V];

void shortestPath(int source, int destination) {
    vector<int> distance(V, -1);
    vector<int> parent(V, -1);

    queue<int> q;

    distance[source] = 0;
    q.push(source);

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for (int neighbour : adj[node]) {
            if (distance[neighbour] == -1) {
                distance[neighbour] = distance[node] + 1;
                parent[neighbour] = node;
                q.push(neighbour);
            }
        }
    }

    if (distance[destination] == -1) {
        cout << "No path exists.";
        return;
    }

    vector<int> path;
    int current = destination;

    while (current != -1) {
        path.push_back(current);
        current = parent[current];
    }

    reverse(path.begin(), path.end());

    cout << "Shortest Distance: "
         << distance[destination] << endl;

    cout << "Shortest Path: ";

    for (int node : path) {
        cout << node << " ";
    }
}

int main() {
    // Creating an undirected graph
    adj[0] = {1, 2};
    adj[1] = {0, 3};
    adj[2] = {0, 3, 4};
    adj[3] = {1, 2, 4};
    adj[4] = {2, 3};

    int source = 0;
    int destination = 4;

    shortestPath(source, destination);

    return 0;
}
