#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Right-Aligned Hash Triangle
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Generates a right-aligned triangle pattern of '#' symbols.
 *  Each line contains spaces followed by '#' characters,
 *  forming a right-angled triangle aligned to the right.
 *  Optimized for minimal time and space usage.
 */

int main() {
    int n;
    cout << "Enter the number of lines for the triangle: ";
    cin >> n;

    // Loop through each line
    for (int i = 0; i < n; i++) {
        // Print leading spaces for alignment
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // Print '#' symbols for the triangle
        for (int j = 0; j <= i; j++) {
            cout << "#";
        }

        cout << endl; // Move to the next line
    }

    return 0;
}
