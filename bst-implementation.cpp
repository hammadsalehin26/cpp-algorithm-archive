/*
 * Project: Binary Search Tree (BST) Implementation
 * Repository: bst-implementation
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program implements a Binary Search Tree (BST) in C++ 
 * with insertion, search, and in-order traversal operations.
 *
 * Design Principles:
 *   - Time Complexity: O(log n) average for insertion/search
 *   - Space Complexity: O(n) for storing tree nodes
 *   - Professional C++ style with robust comments
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Definition of a tree node
struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Function to insert a value into BST
Node* insert(Node* root, int val) {
    if (!root) return new Node(val); // Empty tree: create new node
    if (val < root->data) root->left = insert(root->left, val);
    else if (val > root->data) root->right = insert(root->right, val);
    // If val == root->data, do nothing (no duplicates)
    return root;
}

// Function to search for a value in BST
bool search(Node* root, int key) {
    if (!root) return false;
    if (root->data == key) return true;
    else if (key < root->data) return search(root->left, key);
    else return search(root->right, key);
}

// In-order traversal (sorted order)
void inOrder(Node* root) {
    if (!root) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

// Clean up BST memory recursively
void deleteTree(Node* root) {
    if (!root) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;  // Initialize empty BST

    // Insert values into BST
    vector<int> values = {50, 30, 20, 40, 70, 60, 80};
    for (int val : values) {
        root = insert(root, val);
    }

    // Display BST elements in sorted order
    cout << "BST in-order traversal: ";
    inOrder(root);
    cout << endl;

    // Search for values
    int key = 40;
    cout << "Searching for " << key << ": "
         << (search(root, key) ? "Found" : "Not Found") << endl;

    key = 90;
    cout << "Searching for " << key << ": "
         << (search(root, key) ? "Found" : "Not Found") << endl;

    // Free allocated memory
    deleteTree(root);

    return 0;
}
