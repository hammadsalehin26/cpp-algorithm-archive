#include <iostream>
#include <queue>
using namespace std;

/*
 * Program: Binary Tree Creator & Traversal
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Constructs a binary tree using level-order input.
 *  - Performs a preorder traversal.
 *  - Optimized for O(n) time complexity and minimal memory overhead.
 */

struct Node {
    int data;
    Node* lchild;
    Node* rchild;

    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {} // Constructor for clean initialization
};

Node* root = nullptr;

// Function to create a binary tree using level-order input
void treeCreate() {
    queue<Node*> q;
    int x;

    cout << "Enter root value: ";
    cin >> x;
    root = new Node(x);
    q.push(root);

    while (!q.empty()) {
        Node* p = q.front();
        q.pop();

        cout << "Enter left child of " << p->data << " (-1 for NULL): ";
        cin >> x;
        if (x != -1) {
            p->lchild = new Node(x);
            q.push(p->lchild);
        }

        cout << "Enter right child of " << p->data << " (-1 for NULL): ";
        cin >> x;
        if (x != -1) {
            p->rchild = new Node(x);
            q.push(p->rchild);
        }
    }
}

// Preorder traversal: Root -> Left -> Right
void preorder(Node* p) {
    if (!p) return;
    cout << p->data << " ";
    preorder(p->lchild);
    preorder(p->rchild);
}

int main() {
    treeCreate();
    cout << "\nPreorder Traversal: ";
    preorder(root);
    cout << endl;
    return 0;
}
