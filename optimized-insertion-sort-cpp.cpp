// optimized-insertion-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Insertion Sort implementation in C++
// Efficient for small or nearly sorted arrays
// Time Complexity: O(n^2) worst, O(n) best
// Space Complexity: O(1) in-place sorting

#include <iostream>
#include <vector>
using namespace std;

/**
 * Insertion Sort Algorithm
 * Iteratively inserts each element into its correct position in the sorted subarray
 */
void InsertionSort(vector<int> &A) {
    int n = A.size();
    for (int i = 1; i < n; i++) {
        int key = A[i];  // Current element to insert
        int j = i - 1;

        // Shift elements of the sorted subarray to the right to make space for key
        while (j >= 0 && A[j] > key) {
            A[j + 1] = A[j];
            j--;
        }
        A[j + 1] = key;  // Insert key at the correct position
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

    InsertionSort(A);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
