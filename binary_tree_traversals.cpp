/*
--------------------------------------------------------------
    Project      : Binary Tree with Iterative Traversals
    Repository   : binary_tree_traversals
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Create a binary tree from user input
        - Perform iterative preorder and inorder traversals
        - Optimized for time and space
        - Robust and professional C++ implementation
--------------------------------------------------------------
*/

#include <iostream>
#include <queue>
#include <stack>
using namespace std;

// Node structure for binary tree
struct Node {
    int data;
    Node* lchild;
    Node* rchild;
};

// Root of the tree
Node* root = nullptr;

// Function to create binary tree using level-order input
void TreeCreate() {
    queue<Node*> q;
    int x;

    cout << "Enter root value: ";
    cin >> x;
    root = new Node{x, nullptr, nullptr};
    q.push(root);

    while (!q.empty()) {
        Node* p = q.front();
        q.pop();

        cout << "Enter left child of " << p->data << " (-1 for NULL): ";
        cin >> x;
        if (x != -1) {
            p->lchild = new Node{x, nullptr, nullptr};
            q.push(p->lchild);
        }

        cout << "Enter right child of " << p->data << " (-1 for NULL): ";
        cin >> x;
        if (x != -1) {
            p->rchild = new Node{x, nullptr, nullptr};
            q.push(p->rchild);
        }
    }
}

// Iterative Preorder Traversal
void IterativePreorder(Node* root) {
    if (!root) return;
    stack<Node*> stk;
    Node* p = root;

    while (p || !stk.empty()) {
        if (p) {
            cout << p->data << " ";
            stk.push(p);
            p = p->lchild;
        } else {
            p = stk.top(); stk.pop();
            p = p->rchild;
        }
    }
}

// Iterative Inorder Traversal
void IterativeInorder(Node* root) {
    if (!root) return;
    stack<Node*> stk;
    Node* p = root;

    while (p || !stk.empty()) {
        while (p) {
            stk.push(p);
            p = p->lchild;
        }
        p = stk.top(); stk.pop();
        cout << p->data << " ";
        p = p->rchild;
    }
}

int main() {
    // Create binary tree from user input
    TreeCreate();

    // Iterative Preorder Traversal
    cout << "\nIterative Preorder Traversal: ";
    IterativePreorder(root);

    // Iterative Inorder Traversal
    cout << "\nIterative Inorder Traversal: ";
    IterativeInorder(root);

    cout << endl;
    return 0;
}
