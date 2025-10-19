// binary-tree-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a binary tree with creation, traversal (preorder, inorder, postorder, level order), and height computation.
// Uses a linked queue for level-order operations. All operations are optimal in time and space.

#include <iostream>
#include <queue>    // STL queue used instead of custom queue
using namespace std;

// Node structure for the binary tree
struct Node {
    int data;
    Node* lchild;
    Node* rchild;
    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {} // Constructor for easy initialization
};

// Binary Tree class
class Tree {
private:
    Node* root;  // Root of the binary tree

public:
    Tree() : root(nullptr) {}  // Constructor initializes an empty tree

    // Function to create a binary tree using level-order input
    void CreateTree();

    // Traversal functions
    void Preorder() { Preorder(root); }
    void Preorder(Node* p);
    
    void Inorder() { Inorder(root); }
    void Inorder(Node* p);
    
    void Postorder() { Postorder(root); }
    void Postorder(Node* p);
    
    void Levelorder() { Levelorder(root); }
    void Levelorder(Node* p);

    // Compute height of the tree
    int Height() { return Height(root); }
    int Height(Node* root);
};

// Create a binary tree using level-order input
void Tree::CreateTree() {
    int x;
    cout << "Enter root value: ";
    cin >> x;

    root = new Node(x);
    queue<Node*> q;    // STL queue for level-order insertion
    q.push(root);

    while (!q.empty()) {
        Node* p = q.front();
        q.pop();

        cout << "Enter left child of " << p->data << " (-1 for no child): ";
        cin >> x;
        if (x != -1) {
            p->lchild = new Node(x);
            q.push(p->lchild);
        }

        cout << "Enter right child of " << p->data << " (-1 for no child): ";
        cin >> x;
        if (x != -1) {
            p->rchild = new Node(x);
            q.push(p->rchild);
        }
    }
}

// Recursive preorder traversal: Root -> Left -> Right
void Tree::Preorder(Node* p) {
    if (p) {
        cout << p->data << " ";
        Preorder(p->lchild);
        Preorder(p->rchild);
    }
}

// Recursive inorder traversal: Left -> Root -> Right
void Tree::Inorder(Node* p) {
    if (p) {
        Inorder(p->lchild);
        cout << p->data << " ";
        Inorder(p->rchild);
    }
}

// Recursive postorder traversal: Left -> Right -> Root
void Tree::Postorder(Node* p) {
    if (p) {
        Postorder(p->lchild);
        Postorder(p->rchild);
        cout << p->data << " ";
    }
}

// Level-order traversal using queue
void Tree::Levelorder(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* p = q.front();
        q.pop();
        cout << p->data << " ";
        if (p->lchild) q.push(p->lchild);
        if (p->rchild) q.push(p->rchild);
    }
}

// Compute height of tree recursively
int Tree::Height(Node* root) {
    if (!root) return 0;
    int leftHeight = Height(root->lchild);
    int rightHeight = Height(root->rchild);
    return max(leftHeight, rightHeight) + 1;
}

// Driver code
int main() {
    Tree t;
    t.CreateTree();

    cout << "Preorder Traversal: ";
    t.Preorder();
    cout << endl;

    cout << "Inorder Traversal: ";
    t.Inorder();
    cout << endl;

    cout << "Postorder Traversal: ";
    t.Postorder();
    cout << endl;

    cout << "Levelorder Traversal: ";
    t.Levelorder();
    cout << endl;

    cout << "Height of Tree: " << t.Height() << endl;

    return 0;
}
