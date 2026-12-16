
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int vertices = 5;

    int matrix[5][5] = {0};

    vector<int> adjList[5];

    int edges[][2] = {
        {0, 1},
        {0, 2},
        {1, 2},
        {1, 3},
        {2, 4},
        {3, 4}
    };

    int edgeCount = 6;

    for (int i = 0; i < edgeCount; i++) {
        int u = edges[i][0];
        int v = edges[i][1];

        matrix[u][v] = 1;
        matrix[v][u] = 1;

        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    cout << "Adjacency Matrix:\n";

    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nAdjacency List:\n";

    for (int i = 0; i < vertices; i++) {
        cout << i << " -> ";

        for (int j : adjList[i]) {
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}
