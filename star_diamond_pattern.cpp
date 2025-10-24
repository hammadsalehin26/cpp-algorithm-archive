#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Star Diamond Pattern
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Prints a symmetric diamond pattern using '*' characters.
 *  First half forms an upward triangle, second half forms a downward triangle.
 *  Optimized for minimal space and time usage.
 */

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    // Upper half of the diamond (excluding middle line duplication)
    for (int i = 1; i < n; i++) {
        // Print leading spaces
        for (int space = 0; space < n - i; space++)
            cout << " ";

        // Print left side stars
        for (int j = 0; j < i; j++)
            cout << "*";

        // Print right side stars (excluding central star repetition)
        for (int j = 1; j < i; j++)
            cout << "*";

        cout << endl;
    }

    // Lower half of the diamond
    for (int i = 1; i <= n; i++) {
        // Print leading spaces
        for (int space = 1; space < i; space++)
            cout << " ";

        // Print left side stars
        for (int j = i; j <= n; j++)
            cout << "*";

        // Print right side stars (excluding central star repetition)
        for (int j = i + 1; j <= n; j++)
            cout << "*";

        cout << endl;
    }

    return 0;
}
