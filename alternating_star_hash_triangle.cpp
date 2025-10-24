/**
 * @file alternating_star_hash_triangle.cpp
 * @brief Prints a triangle pattern of alternating '*' and '#' symbols.
 * @author Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program prints a pattern of '*' and '#' in each row:
 * - Each row i contains (i+1) symbols.
 * - Symbols alternate: '*' at even positions, '#' at odd positions.
 *
 * Example for n=4:
 * *   
 * *   #   
 * *   #   *   
 * *   #   *   #   
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n^2) — Nested loops proportional to total symbols printed
 * Space : O(1)   — Only loop variables are used
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;  // Number of rows to print

    cout << "Enter the number of lines in the pattern: ";
    cin >> n;

    // Outer loop: iterates over each row
    for (int i = 0; i < n; i++) {
        // Inner loop: iterates over columns in the current row
        for (int j = 0; j <= i; j++) {
            // Print '*' if column index is even, '#' if odd
            if (j % 2 == 0) {
                cout << "*" << "\t";
            } else {
                cout << "#" << "\t";
            }
        }
        cout << endl; // Move to the next row
    }

    return 0;
}
