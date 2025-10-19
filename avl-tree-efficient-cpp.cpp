// avl-tree-efficient-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: AVL Tree implementation with height tracking and all four rotations (LL, LR, RR, RL).
// Supports recursive insertion maintaining balance factors.  
// Time Complexity: O(log n) per insertion
// Space Complexity: O(h) recursion stack (h = height of tree)

#include <iostream>
#include <cstdlib> // for malloc/free
using namespace std;

// Node structure for AVL Tree
struct Node {
    int data;
    int height; // height of node for AVL balancing
    Node* lchild;
    Node* rchild;
    Node(int val) : data(val), height(1), lchild(nullptr), rchild(nullptr) {}
};

// Global root pointer
Node* root = nullptr;

/**
 * Computes the height of a node
 */
int NodeHeight(Node* p) {
    int hl = p && p->lchild ? p->lchild->height : 0;
    int hr = p && p->rchild ? p->rchild->height : 0;
    return hl > hr ? hl + 1 : hr + 1;
}

/**
 * Computes the balance factor of a node
 */
int BalanceFactor(Node* p) {
    int hl = p && p->lchild ? p->lchild->height : 0;
    int hr = p && p->rchild ? p->rchild->height : 0;
    return hl - hr;
}

/**
 * Performs LL Rotation
 */
Node* LLRotation(Node* p) {
    Node* pl = p->lchild;
    Node* plr = pl->rchild;

    pl->rchild = p;
    p->lchild = plr;

    p->height = NodeHeight(p);
    pl->height = NodeHeight(pl);

    if (root == p) root = pl;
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

    pl->height = NodeHeight(pl);
    p->height = NodeHeight(p);
    plr->height = NodeHeight(plr);

    if (root == p) root = plr;
    return plr;
}

/**
 * Performs RR Rotation
 */
Node* RRRotation(Node* p) {
    Node* pr = p->rchild;
    Node* prl = pr->lchild;

    pr->lchild = p;
    p->rchild = prl;

    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);

    if (root == p) root = pr;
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

    p->height = NodeHeight(p);
    pr->height = NodeHeight(pr);
    prl->height = NodeHeight(prl);

    if (root == p) root = prl;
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
        return p; // Duplicate key not allowed

    // Update height
    p->height = NodeHeight(p);

    // Balance the node if necessary
    if (BalanceFactor(p) == 2 && BalanceFactor(p->lchild) == 1) return LLRotation(p);
    if (BalanceFactor(p) == 2 && BalanceFactor(p->lchild) == -1) return LRRotation(p);
    if (BalanceFactor(p) == -2 && BalanceFactor(p->rchild) == -1) return RRRotation(p);
    if (BalanceFactor(p) == -2 && BalanceFactor(p->rchild) == 1) return RLRotation(p);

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

/**
 * Driver code
 */
int main() {
    // Insert nodes
    root = RInsert(root, 50);
    RInsert(root, 10);
    RInsert(root, 20);

    cout << "Inorder Traversal: ";
    Inorder(root);
    cout << "\n";

    // Search for a node
    Node* temp = Search(20);
    if (temp) cout << "Element " << temp->data << " found\n";
    else cout << "Element not found\n";

    return 0;
}
