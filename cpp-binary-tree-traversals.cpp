// cpp-binary-tree-traversals.cpp
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: Binary tree creation and Level Order Traversal using queue

#include <iostream>
#include <queue>
using namespace std;

// ================= Node Definition =================
struct Node {
    int data;
    Node* lchild;
    Node* rchild;

    Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {}
};

// ================= Binary Tree Class =================
class BinaryTree {
private:
    Node* root;

public:
    BinaryTree() : root(nullptr) {}

    // Function to create tree using level order input
    void createTree() {
        queue<Node*> q;
        int x;

        cout << "Enter root value: ";
        cin >> x;
        root = new Node(x);
        q.push(root);

        while (!q.empty()) {
            Node* p = q.front();
            q.pop();

            // Left child input
            cout << "Enter left child of " << p->data << " (-1 for NULL): ";
            cin >> x;
            if (x != -1) {
                p->lchild = new Node(x);
                q.push(p->lchild);
            }

            // Right child input
            cout << "Enter right child of " << p->data << " (-1 for NULL): ";
            cin >> x;
            if (x != -1) {
                p->rchild = new Node(x);
                q.push(p->rchild);
            }
        }
    }

    // Level Order Traversal - BFS
    void levelOrder() {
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
        cout << endl;
    }
};

// ================= Main Function =================
int main() {
    BinaryTree bt;
    bt.createTree();
    cout << "Level Order Traversal: ";
    bt.levelOrder();
    return 0;
}
