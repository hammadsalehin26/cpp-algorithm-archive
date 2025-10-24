#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Array Frequency Counter
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Counts consecutive occurrences of integers in a sorted array.
 *  - Optimized to use only O(1) extra space and O(n) time complexity.
 *  - Robust handling for multiple consecutive duplicates.
 */

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter a positive integer: ";
        cin >> A[i];
    }

    // Loop through the array and count consecutive duplicates
    for (int i = 0; i < n; i++) {
        int count = 1;  // Current element appears at least once

        // Count duplicates
        while (i + 1 < n && A[i] == A[i + 1]) {
            count++;
            i++; // Skip over duplicates
        }

        // Print element frequency
        cout << A[i] << " appears " << count << " time" << (count > 1 ? "s" : "") << endl;
    }

    return 0;
}
