/*
 * Project: Beautiful Matrix Moves
 * Repository: beautiful-matrix-moves
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program calculates the minimum number of moves required to
 * bring the single '1' in a 5x5 matrix to the center (position [2][2]).
 * Each move consists of swapping a '1' with a neighboring cell (up/down/left/right).
 *
 * Design Principles:
 *   - Time Complexity: O(1) effectively (matrix is always 5x5)
 *   - Space Complexity: O(1) additional memory
 *   - Clear, readable, and professional-grade implementation
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to calculate moves to make matrix beautiful
int turnBeautiful(const vector<vector<int>>& M) {
    int rowPos = -1, colPos = -1;

    // Locate the position of '1' in the matrix
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            if (M[i][j] == 1) {
                rowPos = i;
                colPos = j;
                break; // Stop inner loop once '1' is found
            }
        }
        if (rowPos != -1) break; // Stop outer loop if found
    }

    // Manhattan distance to center [2][2] is minimum moves required
    int moves = abs(rowPos - 2) + abs(colPos - 2);
    return moves;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<vector<int>> M(5, vector<int>(5));

    // Input 5x5 matrix
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            cin >> M[i][j];
        }
    }

    int moves = turnBeautiful(M);
    cout << moves << '\n';

    return 0;
}
