#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Prim's Algorithm for Minimum Spanning Tree
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *    Computes the Minimum Spanning Tree (MST) of a connected weighted graph
 *    represented as an adjacency matrix using Prim's algorithm.
 * Time Complexity: O(n^2) - adjacency matrix implementation
 * Space Complexity: O(n^2) - adjacency matrix storage
 */

const int N = 8;           // Number of vertices (1-indexed)
const int INF = INT_MAX;    // Representing "infinity" for no edge

int main() {
    // Adjacency matrix representation of graph (1-indexed)
    int cost[N][N] = {
        {INF, INF, INF, INF, INF, INF, INF, INF},
        {INF, INF, 25, INF, INF, INF, 15, INF},
        {INF, 25, INF, 12, INF, INF, INF, 10},
        {INF, INF, 12, INF, 8, INF, INF, INF},
        {INF, INF, INF, 8, INF, 16, INF, 14},
        {INF, INF, INF, INF, 16, INF, 20, 18},
        {INF, 15, INF, INF, INF, 20, INF, INF},
        {INF, INF, 10, INF, 14, 18, INF, INF}
    };

    int near[N] = {INF, INF, INF, INF, INF, INF, INF, INF}; // Tracks nearest selected vertex
    int t[2][N - 1]; // Stores MST edges
    int n = 7;        // Number of vertices

    int u = 0, v = 0, minCost = INF;

    // Step 1: Find the edge with minimum cost in the graph
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            if (cost[i][j] < minCost) {
                minCost = cost[i][j];
                u = i;
                v = j;
            }
        }
    }

    // Initialize MST with the first edge
    t[0][0] = u;
    t[1][0] = v;
    near[u] = near[v] = 0;

    // Step 2: Initialize near array
    for (int i = 1; i <= n; i++) {
        if (near[i] != 0) {
            near[i] = (cost[i][u] < cost[i][v]) ? u : v;
        }
    }

    // Step 3: Construct remaining n-2 edges of MST
    for (int i = 1; i < n - 1; i++) {
        minCost = INF;
        int k = 0;

        // Find vertex with minimum edge to MST
        for (int j = 1; j <= n; j++) {
            if (near[j] != 0 && cost[j][near[j]] < minCost) {
                minCost = cost[j][near[j]];
                k = j;
            }
        }

        t[0][i] = k;
        t[1][i] = near[k];
        near[k] = 0;

        // Update near array after including k in MST
        for (int j = 1; j <= n; j++) {
            if (near[j] != 0 && cost[j][k] < cost[j][near[j]]) {
                near[j] = k;
            }
        }
    }

    // Step 4: Print MST edges
    cout << "Edges in the Minimum Spanning Tree (MST):" << endl;
    for (int i = 0; i < n - 1; i++) {
        cout << "(" << t[0][i] << ", " << t[1][i] << ")" << endl;
    }

    return 0;
}
