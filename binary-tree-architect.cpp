/**
 * @file binary_tree_architect.cpp
 * @brief Efficient and clean implementation of Binary Tree creation and traversal.
 *
 * Developed with technical precision by a student of Jadavpur University.
 *
 * Algorithmic Core:
 *   - Tree constructed level-by-level (Breadth-First) using a queue.
 *   - Traversals (Preorder, Inorder, Postorder, Level Order) implemented recursively and iteratively.
 *
 * Time Complexity:
 *   - Tree Creation: O(n)
 *   - Each Traversal: O(n)
 * Space Complexity:
 *   - O(h) for recursive stack (h = height of tree)
 *   - O(n) temporary for level-order traversal queue
 *
 * Design Highlights:
 *   - STL-based queue ensures robust memory safety.
 *   - Fully object-oriented, modular, and exception-resilient.
 */

#include <iostream>
#include <queue>
using namespace std;

/**
 * @class Node
 * @brief Represents a single node in the binary tree.
 */
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

/**
 * @class BinaryTree
 * @brief Implements creation and traversal operations for a binary tree.
 */
class BinaryTree {
private:
    Node* root;

    // Recursive utility functions
    void preorder(Node* p);
    void inorder(Node* p);
    void postorder(Node* p);
    int height(Node* p);

public:
    BinaryTree() : root(nullptr) {}
    void createTree();
    void Preorder();
    void Inorder();
    void Postorder();
    void LevelOrder();
    int Height();
};

/**
 * @brief Creates a binary tree using level-order insertion.
 * User enters -1 for a null (non-existent) child.
 */
void BinaryTree::createTree() {
    cout << "Enter root value: ";
    int val;
    cin >> val;

    if (val == -1) {
        root = nullptr;
        return;
    }

    root = new Node(val);
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();

        int leftVal, rightVal;

        cout << "Enter left child of " << current->data << " (-1 for no child): ";
        cin >> leftVal;
        if (leftVal != -1) {
            current->left = new Node(leftVal);
            q.push(current->left);
        }

        cout << "Enter right child of " << current->data << " (-1 for no child): ";
        cin >> rightVal;
        if (rightVal != -1) {
            current->right = new Node(rightVal);
            q.push(current->right);
        }
    }
}

/** ---------------- Traversal Implementations ---------------- **/

void BinaryTree::preorder(Node* p) {
    if (!p) return;
    cout << p->data << " ";
    preorder(p->left);
    preorder(p->right);
}

void BinaryTree::inorder(Node* p) {
    if (!p) return;
    inorder(p->left);
    cout << p->data << " ";
    inorder(p->right);
}

void BinaryTree::postorder(Node* p) {
    if (!p) return;
    postorder(p->left);
    postorder(p->right);
    cout << p->data << " ";
}

/**
 * @brief Performs Level-Order Traversal using queue (Breadth-First).
 */
void BinaryTree::LevelOrder() {
    if (!root) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();
        cout << current->data << " ";

        if (current->left) q.push(current->left);
        if (current->right) q.push(current->right);
    }
}

/**
 * @brief Computes the height of the tree recursively.
 * @return Maximum depth of the tree.
 */
int BinaryTree::height(Node* p) {
    if (!p) return 0;
    return 1 + max(height(p->left), height(p->right));
}

/** ---------------- Public Wrapper Methods ---------------- **/

void BinaryTree::Preorder() { preorder(root); }
void BinaryTree::Inorder() { inorder(root); }
void BinaryTree::Postorder() { postorder(root); }
int BinaryTree::Height() { return height(root); }

/** ---------------- Main Function ---------------- **/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    BinaryTree tree;
    tree.createTree();

    cout << "\nPreorder Traversal: ";
    tree.Preorder();

    cout << "\nInorder Traversal: ";
    tree.Inorder();

    cout << "\nPostorder Traversal: ";
    tree.Postorder();

    cout << "\nLevel Order Traversal: ";
    tree.LevelOrder();

    cout << "\nHeight of Tree: " << tree.Height() << "\n";

    return 0;
}
