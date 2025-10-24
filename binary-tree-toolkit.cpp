#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

/*
 * Program: Binary Tree Operations
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Constructs a binary tree from user input.
 *  - Performs Preorder, Inorder, Postorder, and Level-order traversals.
 *  - Computes total node count and tree height.
 *  - Efficient and minimal memory footprint using std::queue.
 *  - Robust, easy-to-understand C++ code for technical clarity.
 */

// Node structure for binary tree
struct Node {
    int data;
    Node* lchild;
    Node* rchild;
    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {} // Constructor
};

// Function to create a binary tree
Node* createTree() {
    int val;
    cout << "Enter root value: ";
    cin >> val;

    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        cout << "Enter left child of " << curr->data << " (-1 for NULL): ";
        cin >> val;
        if (val != -1) {
            curr->lchild = new Node(val);
            q.push(curr->lchild);
        }

        cout << "Enter right child of " << curr->data << " (-1 for NULL): ";
        cin >> val;
        if (val != -1) {
            curr->rchild = new Node(val);
            q.push(curr->rchild);
        }
    }
    return root;
}

// Preorder traversal: Root -> Left -> Right
void preorder(Node* root) {
    if (!root) return;
    cout << root->data << " ";
    preorder(root->lchild);
    preorder(root->rchild);
}

// Inorder traversal: Left -> Root -> Right
void inorder(Node* root) {
    if (!root) return;
    inorder(root->lchild);
    cout << root->data << " ";
    inorder(root->rchild);
}

// Postorder traversal: Left -> Right -> Root
void postorder(Node* root) {
    if (!root) return;
    postorder(root->lchild);
    postorder(root->rchild);
    cout << root->data << " ";
}

// Level-order traversal using queue
void levelOrder(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if (curr->lchild) q.push(curr->lchild);
        if (curr->rchild) q.push(curr->rchild);
    }
}

// Count total nodes recursively
int countNodes(Node* root) {
    if (!root) return 0;
    return 1 + countNodes(root->lchild) + countNodes(root->rchild);
}

// Compute height of tree recursively
int height(Node* root) {
    if (!root) return 0;
    return 1 + max(height(root->lchild), height(root->rchild));
}

int main() {
    Node* root = createTree();

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    cout << "\nLevel-order: ";
    levelOrder(root);

    cout << "\nTotal Nodes: " << countNodes(root);
    cout << "\nHeight: " << height(root) << endl;

    return 0;
}
