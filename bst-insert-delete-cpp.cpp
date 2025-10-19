// bst-insert-delete-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a Binary Search Tree (BST) with recursive and iterative insertion, deletion, search, and inorder traversal.
// Time Complexity: O(h) per insert/search/delete (h = tree height)
// Space Complexity: O(h) recursion stack during recursive operations

#include <iostream>
using namespace std;

// Node structure for BST
struct Node {
    int data;
    Node* lchild;
    Node* rchild;
    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {}
};

// Global root pointer
Node* root = nullptr;

/**
 * Recursive insertion into BST
 * Returns the new root after insertion
 */
Node* RInsert(Node* p, int key) {
    if (!p) return new Node(key);

    if (key < p->data)
        p->lchild = RInsert(p->lchild, key);
    else if (key > p->data)
        p->rchild = RInsert(p->rchild, key);

    return p;
}

/**
 * Iterative insertion into BST
 */
void Insert(int key) {
    Node* t = root;
    Node* r = nullptr;
    Node* p;

    if (!root) {
        root = new Node(key);
        return;
    }

    while (t) {
        r = t;
        if (key < t->data)
            t = t->lchild;
        else if (key > t->data)
            t = t->rchild;
        else
            return; // Duplicate, do nothing
    }

    p = new Node(key);
    if (key < r->data)
        r->lchild = p;
    else
        r->rchild = p;
}

/**
 * Inorder traversal: Left -> Root -> Right
 */
void Inorder(Node* p) {
    if (!p) return;
    Inorder(p->lchild);
    cout << p->data << " ";
    Inorder(p->rchild);
}

/**
 * Search in BST, returns pointer to node or nullptr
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
 * Computes height of subtree rooted at p
 */
int Height(Node* p) {
    if (!p) return 0;
    int l = Height(p->lchild);
    int r = Height(p->rchild);
    return l > r ? l + 1 : r + 1;
}

/**
 * Finds inorder predecessor (rightmost of left subtree)
 */
Node* InPre(Node* p) {
    while (p && p->rchild) p = p->rchild;
    return p;
}

/**
 * Finds inorder successor (leftmost of right subtree)
 */
Node* InSucc(Node* p) {
    while (p && p->lchild) p = p->lchild;
    return p;
}

/**
 * Deletes a node with given key and returns new root
 */
Node* Delete(Node* p, int key) {
    if (!p) return nullptr;

    // Leaf node deletion
    if (!p->lchild && !p->rchild) {
        if (p == root) root = nullptr;
        delete p;
        return nullptr;
    }

    if (key < p->data)
        p->lchild = Delete(p->lchild, key);
    else if (key > p->data)
        p->rchild = Delete(p->rchild, key);
    else {
        // Node with two children
        if (Height(p->lchild) > Height(p->rchild)) {
            Node* q = InPre(p->lchild);
            p->data = q->data;
            p->lchild = Delete(p->lchild, q->data);
        } else {
            Node* q = InSucc(p->rchild);
            p->data = q->data;
            p->rchild = Delete(p->rchild, q->data);
        }
    }

    return p;
}

// Driver code
int main() {
    // Recursive insertion
    root = RInsert(root, 50);
    RInsert(root, 10);
    RInsert(root, 40);
    RInsert(root, 20);
    RInsert(root, 30);

    // Delete node 30
    Delete(root, 30);

    // Print inorder traversal
    cout << "Inorder Traversal: ";
    Inorder(root);
    cout << "\n";

    // Search for element 20
    Node* temp = Search(20);
    if (temp)
        cout << "Element " << temp->data << " is found\n";
    else
        cout << "Element not found\n";

    return 0;
}
