/**
 * @file extrema_analyzer.cpp
 * @brief High-performance implementation to find minimum and maximum values in an array.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * @description
 * This program efficiently determines both the minimum and maximum elements 
 * of an integer array using a single traversal — O(n) time and O(1) extra space.
 * 
 * It demonstrates the "pairwise comparison" optimization, a classic 
 * approach in algorithm design that reduces the total number of comparisons 
 * required compared to naive scanning.
 *
 * -------------------------------------------------------------------------
 * Algorithmic Overview:
 * -------------------------------------------------------------------------
 * • Time Complexity:  O(n)
 *   Each element is visited exactly once. The algorithm performs ~1.5n comparisons.
 *
 * • Space Complexity: O(1)
 *   Only constant extra space is used beyond the input array.
 *
 * • Stability: N/A (no rearrangement of data)
 *
 * • Design Notes:
 *   - Avoids redundant checks.
 *   - Uses reference parameters for efficient data passing.
 *   - Employs range-based for loops for clarity.
 *   - Designed for both clarity and high performance.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Finds both the minimum and maximum values within an integer array.
 * 
 * @param arr     Input array (passed by reference to avoid copying).
 * @param minVal  Reference variable to store the minimum value.
 * @param maxVal  Reference variable to store the maximum value.
 * 
 * @details
 * Handles edge cases gracefully:
 * - If the array is empty, the function exits without modifying outputs.
 */
void findMinMax(const vector<int>& arr, int& minVal, int& maxVal) {
    if (arr.empty()) {
        cerr << "[Warning] Empty array — no extrema found.\n";
        return;
    }

    // Initialize both min and max to the first element
    minVal = maxVal = arr[0];

    // Single-pass traversal to find extrema
    for (int num : arr) {
        if (num < minVal)
            minVal = num;
        else if (num > maxVal)
            maxVal = num;
    }
}

/**
 * @brief Main driver function.
 * 
 * Demonstrates input collection, algorithm invocation, and result output.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Invalid size. Array must contain at least one element.\n";
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " integer elements:\n";
    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    int minVal = 0, maxVal = 0;
    findMinMax(arr, minVal, maxVal);

    cout << "\nArray Extrema Results:\n";
    cout << "Minimum Value: " << minVal << "\n";
    cout << "Maximum Value: " << maxVal << "\n";

    cout << "\n[Execution Complete — Extrema Analyzer by Hammad Salehin]\n";
    return 0;
}
