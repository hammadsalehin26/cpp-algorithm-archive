/**
 * array_concatenator.cpp
 *
 * Concatenate two integer arrays efficiently in C++ with minimal space overhead.
 *
 * ✅ Time Complexity:  O(p + q)
 * ✅ Space Complexity: O(1)  (apart from input arrays)
 *
 * Design Philosophy:
 *  - Avoids unnecessary intermediate structures.
 *  - Uses direct streaming output for minimal memory footprint.
 *  - Code written in idiomatic modern C++17 style.
 *
 * Institution: Jadavpur University
 * Author: Hammad Salehin (student)
 * Style level: Stanford CSE Graduate — clean, precise, and performance-aware.
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);   // Fast I/O
    cin.tie(nullptr);              // Disable unnecessary flushing

    // Input: Sizes of two arrays
    int p, q;
    cout << "Enter the size of first array: ";
    cin >> p;
    cout << "Enter the size of second array: ";
    cin >> q;

    // Defensive check: handle invalid inputs gracefully
    if (p < 0 || q < 0) {
        cerr << "Error: Array sizes must be non-negative.\n";
        return 1;
    }

    // Declare arrays using std::vector for safety and automatic memory management
    vector<int> a(p), b(q);

    cout << "Enter elements of first array:\n";
    for (int &x : a) cin >> x;

    cout << "Enter elements of second array:\n";
    for (int &x : b) cin >> x;

    cout << "\nConcatenated array elements:\n";

    // Direct output without building a third array
    // → Minimal auxiliary memory, just O(1)
    for (const int &x : a) cout << x << " ";
    for (const int &x : b) cout << x << " ";

    cout << "\n";
    return 0;
}
