#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Number Pyramid Pattern Generator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Generates a symmetrical number pyramid for a given number of lines.
 *  Each line contains ascending numbers from 1 to the line number,
 *  followed by a mirrored descending sequence creating a symmetric pattern.
 *  Optimized for minimal time and space usage.
 */

int main() {
    int n;
    cout << "Enter the number of lines for the pyramid: ";
    cin >> n;

    int next_num = 1; // Tracks the next number to be printed in the mirrored sequence

    for (int i = 1; i <= n; i++) {
        // Print leading spaces for pyramid alignment
        for (int space = n; space > i; space--) {
            cout << " ";
        }

        // Print ascending numbers from 1 to i
        for (int j = 1; j <= i; j++) {
            cout << j;
        }

        // Print descending mirrored sequence
        int temp = next_num;
        for (int j = 2; j <= i; j++) {
            cout << temp--;
        }
        next_num++; // Update next number for mirrored sequence

        cout << endl;
    }

    return 0;
}
