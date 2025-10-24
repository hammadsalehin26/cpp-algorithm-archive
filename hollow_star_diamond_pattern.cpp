#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Hollow Star Diamond Pattern
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Prints a symmetric hollow diamond pattern using '*' characters.
 *  Outer boundary is printed with '*', inner cells are spaces.
 *  Upper half forms an upward hollow triangle, lower half forms a downward hollow triangle.
 *  Optimized for minimal space and clarity.
 */

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    // Upper half of the hollow diamond (excluding middle line)
    for (int i = 1; i < n; i++) {
        // Leading spaces for alignment
        for (int space = 0; space < n - i; space++)
            cout << " ";

        // Left part of upper triangle
        for (int j = 1; j <= i; j++)
            cout << (j == 1 || j == i ? "*" : " ");

        // Right part of upper triangle
        for (int j = 2; j <= i; j++)
            cout << (j == 2 || j == i ? "*" : " ");

        cout << endl;
    }

    // Lower half of the hollow diamond
    for (int i = 1; i <= n; i++) {
        // Leading spaces for alignment
        for (int space = 1; space < i; space++)
            cout << " ";

        // Left part of lower triangle
        for (int j = n; j >= i; j--)
            cout << (j == n || j == i ? "*" : " ");

        // Right part of lower triangle
        for (int j = n; j >= i + 1; j--)
            cout << (j == n || j == i + 1 ? "*" : " ");

        cout << endl;
    }

    return 0;
}
