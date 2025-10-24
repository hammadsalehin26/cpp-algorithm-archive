/**
 * @file incremental_number_triangle.cpp
 * @brief Prints an incremental number triangle.
 * @author Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program prints a triangle pattern of numbers:
 * - Each row i contains numbers from 1 to i.
 *
 * Example for n=5:
 * 1
 * 12
 * 123
 * 1234
 * 12345
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n^2) — Nested loops proportional to total numbers printed
 * Space : O(1)   — Only loop variables are used
 */

#include <iostream>
using namespace std;

int main() {
    int n;  // Number of rows to print

    cout << "Enter the value of n: ";
    cin >> n;

    // Outer loop: iterate over rows
    for (int i = 1; i <= n; i++) {
        // Inner loop: print numbers from 1 to current row index i
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl; // Move to the next row
    }

    return 0;
}
