// binary-tree-circularqueue
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a binary tree with level-order creation using a circular queue.
// Supports Preorder, Inorder, and Postorder traversals.
// Time Complexity: O(n) for all traversals and creation.
// Space Complexity: O(n) for queue during tree creation.

#include <iostream>
using namespace std;

// Node structure for binary tree
struct Node {
    int data;
    Node* lchild;
    Node* rchild;
    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {} // Constructor
};

// Circular queue for storing Node pointers during tree creation
class Queue {
private:
    Node** Q;
    int front, rear, size;

public:
    Queue(int sz) : size(sz), front(0), rear(0) {
        Q = new Node*[size];
    }

    ~Queue() { delete[] Q; }

    bool isEmpty() const { return front == rear; }

    bool isFull() const { return (rear + 1) % size == front; }

    void enqueue(Node* x) {
        if (isFull()) {
            cout << "Queue is Full\n";
            return;
        }
        rear = (rear + 1) % size;
        Q[rear] = x;
    }

    Node* dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return nullptr;
        }
        front = (front + 1) % size;
        return Q[front];
    }
};

// Binary Tree class
class Tree {
private:
    Node* root;

public:
    Tree() : root(nullptr) {}

    // Level-order tree creation using circular queue
    void CreateTree() {
        int x;
        cout << "Enter root value: ";
        cin >> x;

        root = new Node(x);
        Queue q(100); // Arbitrary queue size

        q.enqueue(root);

        while (!q.isEmpty()) {
            Node* p = q.dequeue();

            cout << "Enter left child of " << p->data << " (-1 for no child): ";
            cin >> x;
            if (x != -1) {
                p->lchild = new Node(x);
                q.enqueue(p->lchild);
            }

            cout << "Enter right child of " << p->data << " (-1 for no child): ";
            cin >> x;
            if (x != -1) {
                p->rchild = new Node(x);
                q.enqueue(p->rchild);
            }
        }
    }

    // Recursive preorder traversal: Root -> Left -> Right
    void Preorder() { Preorder(root); }
    void Preorder(Node* p) {
        if (!p) return;
        cout << p->data << " ";
        Preorder(p->lchild);
        Preorder(p->rchild);
    }

    // Recursive inorder traversal: Left -> Root -> Right
    void Inorder() { Inorder(root); }
    void Inorder(Node* p) {
        if (!p) return;
        Inorder(p->lchild);
        cout << p->data << " ";
        Inorder(p->rchild);
    }

    // Recursive postorder traversal: Left -> Right -> Root
    void Postorder() { Postorder(root); }
    void Postorder(Node* p) {
        if (!p) return;
        Postorder(p->lchild);
        Postorder(p->rchild);
        cout << p->data << " ";
    }
};

// Driver Code
int main() {
    Tree t;
    t.CreateTree();

    cout << "Preorder Traversal: ";
    t.Preorder();
    cout << "\n";

    cout << "Inorder Traversal: ";
    t.Inorder();
    cout << "\n";

    cout << "Postorder Traversal: ";
    t.Postorder();
    cout << "\n";

    return 0;
}
