// cpp-graph-traversals.cpp
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: BFS and DFS graph traversal using adjacency matrix
// Linear queue implemented via linked list for BFS

#include <iostream>
#include <vector>
using namespace std;

// ================= Queue Implementation (Linked List) =================
struct Node {
    int data;
    Node* next;
};

class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue() : front(nullptr), rear(nullptr) {}

    // Enqueue operation - O(1)
    void enqueue(int x) {
        Node* t = new Node{ x, nullptr };
        if (!t) {
            cerr << "Queue is Full\n";
            return;
        }
        if (!front) front = rear = t;
        else {
            rear->next = t;
            rear = t;
        }
    }

    // Dequeue operation - O(1)
    int dequeue() {
        if (!front) {
            cerr << "Queue is Empty\n";
            return -1;
        }
        int x = front->data;
        Node* t = front;
        front = front->next;
        delete t;
        return x;
    }

    // Check if queue is empty - O(1)
    bool isEmpty() const {
        return front == nullptr;
    }
};

// ================= Graph Traversals =================

// Breadth-First Search using adjacency matrix
void BFS(const vector<vector<int>>& G, int start) {
    int n = G.size();
    vector<int> visited(n, 0);
    Queue q;

    cout << start << " ";
    visited[start] = 1;
    q.enqueue(start);

    while (!q.isEmpty()) {
        int i = q.dequeue();
        for (int j = 0; j < n; ++j) {
            if (G[i][j] == 1 && !visited[j]) {
                cout << j << " ";
                visited[j] = 1;
                q.enqueue(j);
            }
        }
    }
    cout << endl;
}

// Depth-First Search using recursion
void DFSUtil(const vector<vector<int>>& G, int start, vector<int>& visited) {
    cout << start << " ";
    visited[start] = 1;
    for (int j = 0; j < G.size(); ++j) {
        if (G[start][j] == 1 && !visited[j]) {
            DFSUtil(G, j, visited);
        }
    }
}

void DFS(const vector<vector<int>>& G, int start) {
    vector<int> visited(G.size(), 0);
    DFSUtil(G, start, visited);
    cout << endl;
}

// ================= Main =================
int main() {
    // Graph represented as adjacency matrix (7 vertices)
    vector<vector<int>> G = {
        {0,0,0,0,0,0,0},
        {0,0,1,1,0,0,0},
        {0,1,0,0,1,0,0},
        {0,1,0,0,1,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0}
    };

    cout << "DFS starting at vertex 4: ";
    DFS(G, 4);

    cout << "BFS starting at vertex 4: ";
    BFS(G, 4);

    return 0;
}
