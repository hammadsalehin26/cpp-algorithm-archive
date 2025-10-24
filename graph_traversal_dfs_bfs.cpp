/*
 * Project: Graph Traversal (DFS & BFS)
 * Repository: graph_traversal_dfs_bfs
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Implements Depth-First Search (DFS) and Breadth-First Search (BFS)
 * for graphs using adjacency matrix representation.
 * BFS uses a queue (linked list implementation) and DFS uses recursion.
 *
 * Time Complexity:
 *   DFS: O(V^2) for adjacency matrix, V = number of vertices
 *   BFS: O(V^2) for adjacency matrix
 *
 * Space Complexity:
 *   DFS: O(V) for visited array + recursion stack
 *   BFS: O(V) for visited array + queue
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Node structure for linked-list based queue
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// Queue for BFS
class Queue {
    Node *front, *rear;

public:
    Queue() : front(nullptr), rear(nullptr) {}

    void enqueue(int x) {
        Node* t = new Node(x);
        if (!t) {
            cout << "Queue is Full\n";
            return;
        }
        if (!front) front = rear = t;
        else {
            rear->next = t;
            rear = t;
        }
    }

    int dequeue() {
        if (!front) {
            cout << "Queue is Empty\n";
            return -1;
        }
        int val = front->data;
        Node* temp = front;
        front = front->next;
        delete temp;
        return val;
    }

    bool isEmpty() const { return front == nullptr; }
};

// Breadth-First Search using Queue
void BFS(const vector<vector<int>>& G, int start) {
    int n = G.size();
    vector<bool> visited(n, false);
    Queue q;

    visited[start] = true;
    cout << start << " ";
    q.enqueue(start);

    while (!q.isEmpty()) {
        int u = q.dequeue();
        for (int v = 0; v < n; v++) {
            if (G[u][v] && !visited[v]) {
                visited[v] = true;
                cout << v << " ";
                q.enqueue(v);
            }
        }
    }
    cout << endl;
}

// Depth-First Search using recursion
void DFS(const vector<vector<int>>& G, int u, vector<bool>& visited) {
    visited[u] = true;
    cout << u << " ";
    for (int v = 0; v < G.size(); v++) {
        if (G[u][v] && !visited[v])
            DFS(G, v, visited);
    }
}

int main() {
    // Graph represented as adjacency matrix
    vector<vector<int>> G = {
        {0, 0, 0, 0, 0, 0, 0},
        {0, 0, 1, 1, 0, 0, 0},
        {0, 1, 0, 0, 1, 0, 0},
        {0, 0, 1, 1, 0, 1, 1},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0, 0, 0} // last row for consistency
    };

    cout << "DFS starting from vertex 3: ";
    vector<bool> visited(G.size(), false);
    DFS(G, 3, visited);
    cout << "\n";

    cout << "BFS starting from vertex 3: ";
    BFS(G, 3);
    cout << "\n";

    return 0;
}
