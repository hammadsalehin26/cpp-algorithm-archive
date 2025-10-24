/*
 * Project: Binary Search Tree (BST) Implementation
 * Repository: bst-efficient-cpp
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program implements a Binary Search Tree (BST) in C++ 
 * with insertion and in-order traversal operations.
 * The BST is designed to be efficient in both time and space.
 *
 * Author: Hammad Salehin
 */

#include <iostream>
using namespace std;

// Structure defining a BST node
struct Node {
    int data;
    Node* lchild;
    Node* rchild;

    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {}
};

// Root of BST
Node* root = nullptr;

// Function to insert a key into BST
void Insert(int key) {
    Node* t = root;
    Node* r = nullptr; // Parent pointer
    Node* p;

    // If tree is empty, create root
    if (root == nullptr) {
        root = new Node(key);
        return;
    }

    // Traverse the tree to find the correct insertion point
    while (t != nullptr) {
        r = t;
        if (key < t->data)
            t = t->lchild;
        else if (key > t->data)
            t = t->rchild;
        else
            return; // Key already exists, do not insert duplicates
    }

    // Allocate new node and attach to parent
    p = new Node(key);
    if (key < r->data)
        r->lchild = p;
    else
        r->rchild = p;
}

// Function for in-order traversal (Left-Root-Right)
void Inorder(Node* p) {
    if (p != nullptr) {
        Inorder(p->lchild);
        cout << p->data << " ";
        Inorder(p->rchild);
    }
}

int main() {
    // Insert nodes into BST
    Insert(10);
    Insert(5);
    Insert(8);
    Insert(30);

    // Display BST elements in sorted order
    cout << "BST in-order traversal: ";
    Inorder(root);
    cout << endl;

    return 0;
}
