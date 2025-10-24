/*
--------------------------------------------------------------
    Project      : AVL Tree Implementation (Insertion & Rotations)
    Repository   : avl_tree_insert
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Implement AVL Tree insertion maintaining balance
        - Implement LL, RR, LR, RL rotations
        - Compute node height and balance factors efficiently
        - Optimize for minimal time and space usage
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Structure representing an AVL Tree Node
struct Node {
    int data;
    int height;
    Node* lchild;
    Node* rchild;
};

// Utility function to get height of a node
int NodeHeight(Node* p) {
    int hl = (p && p->lchild) ? p->lchild->height : 0;
    int hr = (p && p->rchild) ? p->rchild->height : 0;
    return max(hl, hr) + 1;
}

// Utility function to get balance factor of a node
int BalanceFactor(Node* p) {
    int hl = (p && p->lchild) ? p->lchild->height : 0;
    int hr = (p && p->rchild) ? p->rchild->height : 0;
    return hl - hr;
}

// LL Rotation (Right Rotation)
Node* LLRotation(Node* p) {
    Node* pl = p->lchild;
    Node* plr = pl->rchild;

    pl->rchild = p;
    p->lchild = plr;

    p->height = NodeHeight(p);
    pl->height = NodeHeight(pl);

    return pl; // new root after rotation
}

// RR Rotation (Left Rotation)
Node* RRRotation(Node* p) {
    Node* pr = p->rchild;
    Node* prl = pr->lchild;

    pr->lchild = p;
    p->rchild = prl;

    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);

    return pr; // new root after rotation
}

// LR Rotation (Left-Right Rotation)
Node* LRRotation(Node* p) {
    p->lchild = RRRotation(p->lchild);
    return LLRotation(p);
}

// RL Rotation (Right-Left Rotation)
Node* RLRotation(Node* p) {
    p->rchild = LLRotation(p->rchild);
    return RRRotation(p);
}

// Recursive AVL Insertion
Node* RInsert(Node* p, int key) {
    if (!p) {
        Node* t = new Node();
        t->data = key;
        t->height = 1;
        t->lchild = t->rchild = nullptr;
        return t;
    }

    if (key < p->data)
        p->lchild = RInsert(p->lchild, key);
    else if (key > p->data)
        p->rchild = RInsert(p->rchild, key);
    else
        return p; // duplicate keys not allowed

    // Update height after insertion
    p->height = NodeHeight(p);

    // Perform rotations if balance factor is violated
    if (BalanceFactor(p) == 2 && BalanceFactor(p->lchild) == 1)
        return LLRotation(p);
    else if (BalanceFactor(p) == 2 && BalanceFactor(p->lchild) == -1)
        return LRRotation(p);
    else if (BalanceFactor(p) == -2 && BalanceFactor(p->rchild) == -1)
        return RRRotation(p);
    else if (BalanceFactor(p) == -2 && BalanceFactor(p->rchild) == 1)
        return RLRotation(p);

    return p;
}

// Preorder traversal to verify tree structure
void Preorder(Node* p) {
    if (p) {
        cout << p->data << " ";
        Preorder(p->lchild);
        Preorder(p->rchild);
    }
}

int main() {
    Node* root = nullptr;

    // Insert elements into AVL Tree
    root = RInsert(root, 10);
    root = RInsert(root, 20);
    root = RInsert(root, 5);
    root = RInsert(root, 4);
    root = RInsert(root, 15);

    cout << "Preorder traversal of AVL tree: ";
    Preorder(root);
    cout << endl;

    return 0;
}
