// optimized-selection-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Selection Sort implementation in C++
// Selects the minimum element and places it at the correct position in each iteration
// Time Complexity: O(n^2) always
// Space Complexity: O(1) in-place sorting

#include <iostream>
#include <vector>
using namespace std;

/**
 * Swap two elements in-place
 */
void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

/**
 * Selection Sort Algorithm
 * Iteratively selects the smallest element from unsorted part and swaps it with the first element of the unsorted part
 */
void SelectionSort(vector<int> &A) {
    int n = A.size();
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;  // Index of minimum element in remaining array
        for (int j = i; j < n; j++) {
            if (A[j] < A[minIndex])
                minIndex = j;
        }
        swap(A[i], A[minIndex]);  // Place minimum at the correct position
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

    SelectionSort(A);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
