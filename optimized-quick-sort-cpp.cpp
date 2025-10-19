// optimized-quick-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Quick Sort implementation in C++
// Uses Lomuto-style partitioning with in-place swaps
// Average Time Complexity: O(n log n), Worst Case: O(n^2)
// Space Complexity: O(log n) due to recursion stack

#include <iostream>
#include <vector>
using namespace std;

/**
 * Swap two integers in-place
 */
inline void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

/**
 * Partition function for Quick Sort
 * Chooses the first element as pivot and places it in correct sorted position
 * All smaller elements move to the left, larger to the right
 */
int partition(vector<int> &A, int low, int high) {
    int pivot = A[low];
    int i = low, j = high;

    while (true) {
        do { i++; } while (i <= high && A[i] <= pivot);
        do { j--; } while (A[j] > pivot);
        if (i < j)
            swap(A[i], A[j]);
        else
            break;
    }
    swap(A[low], A[j]);  // Place pivot at correct position
    return j;
}

/**
 * Quick Sort recursive function
 */
void QuickSort(vector<int> &A, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(A, low, high);
        QuickSort(A, low, pivotIndex);       // Sort left subarray
        QuickSort(A, pivotIndex + 1, high);  // Sort right subarray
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

    QuickSort(A, 0, A.size());  // Pass high as size for Lomuto-like approach

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
