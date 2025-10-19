// graph-traversal-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements DFS and BFS for graphs using adjacency matrix
// Time Complexity: O(V^2) for adjacency matrix, Space Complexity: O(V)

#include <iostream>
#include <queue>
using namespace std;

const int N = 7; // Number of vertices

/**
 * Breadth-First Search (BFS) implementation
 * @param G adjacency matrix of the graph
 * @param start starting vertex
 * @param n number of vertices
 */
void BFS(int G[N][N], int start, int n) {
    vector<bool> visited(n, false);
    queue<int> q;

    cout << start << " ";
    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v = 1; v < n; ++v) { // Start from 1 to match original indexing
            if (G[u][v] == 1 && !visited[v]) {
                cout << v << " ";
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

/**
 * Depth-First Search (DFS) implementation (recursive)
 * @param G adjacency matrix of the graph
 * @param start starting vertex
 * @param n number of vertices
 * @param visited vector to track visited vertices
 */
void DFS(int G[N][N], int start, int n, vector<bool> &visited) {
    cout << start << " ";
    visited[start] = true;

    for (int v = 1; v < n; ++v) { // Start from 1 to match original indexing
        if (G[start][v] == 1 && !visited[v]) {
            DFS(G, v, n, visited);
        }
    }
}

/**
 * Driver Code
 */
int main() {
    // Adjacency matrix representation of the graph
    int G[N][N] = {
        {0,0,0,0,0,0,0},
        {0,0,1,1,0,0,0},
        {0,1,0,0,1,0,0},
        {0,1,0,0,1,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0}
    };

    cout << "DFS Traversal starting from vertex 4: ";
    vector<bool> visited(N, false);
    DFS(G, 4, N, visited);
    cout << "\n";

    cout << "BFS Traversal starting from vertex 4: ";
    BFS(G, 4, N);
    cout << "\n";

    return 0;
}
