/**
 * @file incremental_number_triangle.cpp
 * @brief Prints an incremental number triangle pattern.
 * @author Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program prints a pattern of numbers in a triangle form:
 * Example for n=4:
 * 1
 * 2 3
 * 4 5 6
 * 7 8 9 10
 *
 * Each row has one more number than the previous row.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n^2) — Nested loops proportional to the total numbers printed
 * Space : O(1)   — Uses a single counter variable, no extra memory needed
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;       // Number of rows to print
    int counter = 1;  // Counter for the numbers to print sequentially

    cout << "Enter the number of lines of pattern to be printed: ";
    cin >> n;

    // Outer loop for rows
    for (int i = 0; i < n; i++) {
        // Inner loop for columns in the current row
        for (int j = 0; j <= i; j++) {
            cout << counter << "\t"; // Print number with tab spacing
            counter++;                // Increment counter
        }
        cout << endl; // Move to next row
    }

    return 0;
}
