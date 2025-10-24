/*
 * Project: Array Ascending Sort
 * Repository: array-ascending-sort
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program reads a fixed-size integer array from the user and sorts it
 * in ascending order using highly efficient standard library facilities.
 *
 * Design Principles:
 *   - Time Complexity: O(n log n) using std::sort (optimized QuickSort/IntroSort)
 *   - Space Complexity: O(1) auxiliary (in-place sorting)
 *   - Robust input handling and readable output formatting
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int MAX_SIZE = 100; // Maximum array length
    int N[MAX_SIZE];              // Stack-resident array
    int n;                        // Actual length of array

    // Prompt for array length
    cout << "Enter the length of the array: ";
    cin >> n;

    // Validate input length
    if (n < 1 || n > MAX_SIZE) {
        cerr << "Error: Array length must be between 1 and " << MAX_SIZE << ".\n";
        return 1;
    }

    // Read array elements
    cout << "Enter the elements in the array: ";
    for (int i = 0; i < n; ++i) {
        cin >> N[i];
    }

    // Efficient ascending sort using STL
    sort(N, N + n);

    // Display the sorted array
    cout << "The array in ascending order: ";
    for (int i = 0; i < n; ++i) {
        cout << N[i] << ' ';
    }
    cout << '\n';

    return 0;
}
