/**
 * @file black_cell_grid.cpp
 * @brief Determines minimal moves to make a target cell black in a grid.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Reads t test cases of n x m grids. Each grid contains 'B' (black) or '.' (white).
 * Determines the minimum number of moves required to make cell (r, c) black:
 * - If the cell is already black, 0 moves
 * - If a black cell exists in the same row or column, 1 move
 * - If a black cell exists elsewhere, 2 moves
 * - If no black cell exists, -1
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(t * n * m) — scanning each grid once per test case
 * Space : O(n * m) — storing each grid
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Determines minimal moves to turn target cell black.
 * @param grid n x m grid of 'B' and '.' characters
 * @param r row of target cell (0-indexed)
 * @param c column of target cell (0-indexed)
 * @return Minimum moves: 0, 1, 2, or -1
 */
int minMovesToBlack(const vector<vector<char>> &grid, int r, int c) {
    int n = grid.size();
    int m = grid[0].size();
    
    if (grid[r][c] == 'B') return 0; // Already black

    // Check if there's a black cell in the same row or column
    for (int i = 0; i < n; ++i) {
        if (grid[i][c] == 'B') return 1;
    }
    for (int j = 0; j < m; ++j) {
        if (grid[r][j] == 'B') return 1;
    }

    // Check if any black cell exists
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == 'B') return 2;
        }
    }

    // No black cells in the grid
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<int> results(t);

    while (t--) {
        int n, m, r, c;
        cin >> n >> m >> r >> c;
        --r; --c; // Convert to 0-indexed

        vector<vector<char>> grid(n, vector<char>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> grid[i][j];
            }
        }

        results[t] = minMovesToBlack(grid, r, c);
    }

    for (auto res : results) {
        cout << res << "\n";
    }

    cout << "\n[Execution Complete — Black Cell Grid by Hammad Salehin]\n";
    return 0;
}
