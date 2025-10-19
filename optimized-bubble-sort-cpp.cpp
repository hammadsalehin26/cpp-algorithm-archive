// optimized-bubble-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Optimized Bubble Sort implementation in C++
// Uses early termination to reduce unnecessary passes
// Time Complexity: O(n^2) worst, O(n) best
// Space Complexity: O(1) in-place sorting

#include <iostream>
#include <vector>
using namespace std;

/**
 * Swap function swaps two integers by reference.
 * This avoids unnecessary copying and pointer arithmetic.
 */
void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

/**
 * Bubble Sort Algorithm
 * Optimized with a flag to break early if the array is already sorted
 */
void BubbleSort(vector<int> &A) {
    int n = A.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false; // flag to detect if any swap occurs
        for (int j = 0; j < n - i - 1; j++) {
            if (A[j] > A[j + 1]) {
                swap(A[j], A[j + 1]);
                swapped = true;
            }
        }
        // If no two elements were swapped in inner loop, array is sorted
        if (!swapped) break;
    }
}

/**
 * Driver Code
 */
int main() {
    vector<int> A = {11, 13, 7, 12, 16, 9, 24, 5, 10, 3};

    cout << "Original Array: ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    BubbleSort(A);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
