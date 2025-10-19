// avl-tree-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements an AVL Tree with insertion, rotations (LL, LR, RR, RL), inorder traversal, and search.
// Time Complexity: O(log n) per insertion/search
// Space Complexity: O(h) for recursion stack (h = height of tree)

#include <iostream>
#include <cstdlib> // for malloc/free
#include <algorithm> // for max
using namespace std;

// Node structure for AVL Tree
struct Node {
    int data;
    int bf; // balance factor
    Node* lchild;
    Node* rchild;
    Node(int val) : data(val), bf(0), lchild(nullptr), rchild(nullptr) {}
};

// Global root pointer
Node* root = nullptr;

/**
 * Computes height of a node
 */
int height(Node* p) {
    if (!p) return 0;
    return max(height(p->lchild), height(p->rchild)) + 1;
}

/**
 * Performs LL Rotation
 */
Node* LLRotation(Node* p) {
    Node* pl = p->lchild;
    p->lchild = pl->rchild;
    pl->rchild = p;

    // Update balance factors
    p->bf = height(p->lchild) - height(p->rchild);
    pl->bf = height(pl->lchild) - height(pl->rchild);

    if (p == root) root = pl;
    return pl;
}

/**
 * Performs LR Rotation
 */
Node* LRRotation(Node* p) {
    Node* pl = p->lchild;
    Node* plr = pl->rchild;

    pl->rchild = plr->lchild;
    p->lchild = plr->rchild;
    plr->lchild = pl;
    plr->rchild = p;

    // Update balance factors
    p->bf = height(p->lchild) - height(p->rchild);
    pl->bf = height(pl->lchild) - height(pl->rchild);
    plr->bf = height(plr->lchild) - height(plr->rchild);

    if (p == root) root = plr;
    return plr;
}

/**
 * Performs RR Rotation
 */
Node* RRRotation(Node* p) {
    Node* pr = p->rchild;
    p->rchild = pr->lchild;
    pr->lchild = p;

    // Update balance factors
    p->bf = height(p->lchild) - height(p->rchild);
    pr->bf = height(pr->lchild) - height(pr->rchild);

    if (p == root) root = pr;
    return pr;
}

/**
 * Performs RL Rotation
 */
Node* RLRotation(Node* p) {
    Node* pr = p->rchild;
    Node* prl = pr->lchild;

    pr->lchild = prl->rchild;
    p->rchild = prl->lchild;
    prl->rchild = pr;
    prl->lchild = p;

    // Update balance factors
    p->bf = height(p->lchild) - height(p->rchild);
    pr->bf = height(pr->lchild) - height(pr->rchild);
    prl->bf = height(prl->lchild) - height(prl->rchild);

    if (p == root) root = prl;
    return prl;
}

/**
 * Recursive insertion into AVL Tree
 */
Node* RInsert(Node* p, int key) {
    if (!p) return new Node(key);

    if (key < p->data)
        p->lchild = RInsert(p->lchild, key);
    else if (key > p->data)
        p->rchild = RInsert(p->rchild, key);
    else
        return p; // Duplicate, do nothing

    // Update balance factor
    p->bf = height(p->lchild) - height(p->rchild);

    // Balance the node if necessary
    if (p->bf == 2 && key < p->lchild->data) return LLRotation(p);
    if (p->bf == 2 && key > p->lchild->data) return LRRotation(p);
    if (p->bf == -2 && key > p->rchild->data) return RRRotation(p);
    if (p->bf == -2 && key < p->rchild->data) return RLRotation(p);

    return p;
}

/**
 * Inorder traversal (Left -> Root -> Right)
 */
void Inorder(Node* p) {
    if (!p) return;
    Inorder(p->lchild);
    cout << p->data << " ";
    Inorder(p->rchild);
}

/**
 * Search in AVL Tree
 */
Node* Search(int key) {
    Node* t = root;
    while (t) {
        if (key == t->data) return t;
        else if (key < t->data) t = t->lchild;
        else t = t->rchild;
    }
    return nullptr;
}

// Driver code
int main() {
    Node* temp;

    // Inserting nodes
    root = RInsert(root, 30);
    RInsert(root, 50);
    RInsert(root, 40);
    RInsert(root, 20);
    RInsert(root, 10);
    RInsert(root, 42);
    RInsert(root, 46);

    // Print inorder traversal
    cout << "Inorder Traversal: ";
    Inorder(root);
    cout << "\n";

    // Search for element 2
    temp = Search(2);
    if (temp) cout << "Element " << temp->data << " is found\n";
    else cout << "Element not found\n";

    return 0;
}
