/*
--------------------------------------------------------------
    Project      : Kruskal's Minimum Spanning Tree
    Repository   : kruskal_mst
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Implement Kruskal's algorithm to find MST
        - Optimized Union-Find with path compression
        - Minimal time and space complexity
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Infinite weight
const int INF = INT_MAX;

// Edge structure for clarity
struct Edge {
    int u, v, w;
};

// Predefined graph edges {u, v, weight}
vector<Edge> edges = {
    {1, 2, 25}, {1, 6, 5}, {2, 3, 12}, {2, 7, 10},
    {3, 4, 18}, {4, 5, 16}, {4, 7, 14}, {5, 6, 20}, {5, 7, 18}
};

// Union-Find parent array
vector<int> parent(8, -1); // 1-based indexing

// Find with path compression
int find(int u) {
    if (parent[u] < 0) return u;
    return parent[u] = find(parent[u]);
}

// Union by size
void Union(int u, int v) {
    u = find(u);
    v = find(v);
    if (u == v) return;
    if (parent[u] < parent[v]) {
        parent[u] += parent[v];
        parent[v] = u;
    } else {
        parent[v] += parent[u];
        parent[u] = v;
    }
}

int main() {
    int n = 7; // Number of vertices
    vector<Edge> mst; // Store MST edges

    // Sort edges by weight
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) {
        return a.w < b.w;
    });

    for (auto &e : edges) {
        if (find(e.u) != find(e.v)) {
            mst.push_back(e);
            Union(e.u, e.v);
        }
        if (mst.size() == n - 1) break; // MST complete
    }

    cout << "Edges in the Minimum Spanning Tree:\n";
    for (auto &e : mst) {
        cout << "(" << e.u << "," << e.v << ") Weight: " << e.w << "\n";
    }

    return 0;
}
