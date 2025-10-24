/**
 * @file nary_tree_bfs.cpp
 * @brief Level-order traversal (BFS) for N-ary trees in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program performs a level-order traversal of an N-ary tree.
 * Each level is stored as a vector of node values, resulting in a 2D vector.
 * The traversal uses BFS (queue-based) for O(n) time and O(n) space efficiency.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — visits each node once.
 * Space : O(n) — stores all node values in a vector and uses a queue for BFS.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @struct Node
 * @brief Represents a node in an N-ary tree.
 */
struct Node {
    int val;                    ///< Value of the node
    vector<Node*> children;     ///< Pointers to child nodes

    Node(int v) : val(v) {}
};

/**
 * @class Solution
 * @brief Provides a method to perform level-order traversal.
 */
class Solution {
public:
    /**
     * @brief Performs BFS to traverse the N-ary tree level by level.
     * @param root Pointer to root node
     * @return 2D vector where each inner vector contains node values of one level
     */
    vector<vector<int>> levelOrder(Node* root) {
        vector<vector<int>> result;
        if (!root) return result;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            int levelSize = q.size();          // Number of nodes in current level
            vector<int> currentLevel;

            for (int i = 0; i < levelSize; i++) {
                Node* node = q.front();
                q.pop();
                currentLevel.push_back(node->val);

                // Push all children to the queue
                for (Node* child : node->children) {
                    if (child) q.push(child);
                }
            }

            result.push_back(currentLevel);
        }

        return result;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example N-ary tree:
    //         1
    //      /  |  \
    //     2   3   4
    //        / \
    //       5   6
    Node* root = new Node(1);
    root->children.push_back(new Node(2));
    root->children.push_back(new Node(3));
    root->children.push_back(new Node(4));
    root->children[1]->children.push_back(new Node(5));
    root->children[1]->children.push_back(new Node(6));

    Solution sol;
    vector<vector<int>> levels = sol.levelOrder(root);

    cout << "Level-order traversal:\n";
    for (const auto& level : levels) {
        for (int val : level) {
            cout << val << " ";
        }
        cout << "\n";
    }

    cout << "\n[Execution Complete — N-ary Tree BFS by Hammad Salehin]\n";
    return 0;
}
