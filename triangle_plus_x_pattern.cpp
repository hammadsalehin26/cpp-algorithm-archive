#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Alternating Plus-X Triangle Pattern
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Prints a right-angled triangle pattern of n lines where symbols alternate
 *   between '+' and 'x' for each position in a row.
 *   Time Complexity: O(n^2) - iterating over all positions in the triangle
 *   Space Complexity: O(1) - only loop variables used
 */

int main() {
    int n; // Number of lines in the pattern
    cout << "Enter the number of lines: ";
    cin >> n;

    // Loop over each line
    for (int i = 0; i < n; i++) {
        // Loop over each position in the line
        for (int j = 0; j <= i; j++) {
            // Even indices get '+', odd indices get 'x'
            cout << ((j % 2 == 0) ? "+ " : "x ");
        }
        cout << "\n"; // Move to next line after completing current line
    }

    return 0;
}
