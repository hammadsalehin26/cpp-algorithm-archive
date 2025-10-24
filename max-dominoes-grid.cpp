#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Max Dominoes on Grid
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Calculates the maximum number of standard 2x1 dominoes 
 *    that can fit on an MxN grid.
 *  - Uses simple arithmetic for O(1) time complexity.
 *  - Minimal memory footprint (no extra arrays or vectors).
 */

int maxDominoes(int M, int N) {
    // Total squares on grid
    int totalSquares = M * N;
    // Each domino covers 2 squares
    return totalSquares / 2; // integer division automatically floors
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int M, N;
    cout << "Enter dimensions M and N (1 <= M <= N <= 16): ";
    cin >> M >> N;

    // Validate input
    if (M < 1 || N < M || N > 16) {
        cerr << "Invalid input. Exiting.\n";
        return 1;
    }

    // Compute and output maximum dominoes
    int maxDom = maxDominoes(M, N);
    cout << "Maximum dominoes that can fit: " << maxDom << "\n";

    return 0;
}
