// recursive-merge-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Recursive Merge Sort in C++
// Average & Worst Time Complexity: O(n log n)
// Space Complexity: O(n) due to temporary array during merge

#include <iostream>
#include <vector>
using namespace std;

/**
 * Merge function: Merges two sorted subarrays of A into a single sorted segment.
 * [l..mid] and [mid+1..h] are the subarrays.
 * Space complexity: O(n) for temporary vector.
 */
void Merge(vector<int> &A, int l, int mid, int h) {
    int i = l, j = mid + 1, k = 0;
    vector<int> B(h - l + 1); // Temporary array to hold merged result

    // Merge elements from both subarrays in sorted order
    while (i <= mid && j <= h) {
        if (A[i] < A[j])
            B[k++] = A[i++];
        else
            B[k++] = A[j++];
    }

    // Copy remaining elements from left subarray, if any
    while (i <= mid) B[k++] = A[i++];
    // Copy remaining elements from right subarray, if any
    while (j <= h) B[k++] = A[j++];

    // Copy merged elements back to original array
    for (i = l, k = 0; i <= h; ++i, ++k) {
        A[i] = B[k];
    }
}

/**
 * Recursive MergeSort function
 * Sorts array segment A[l..h] in-place
 */
void MergeSort(vector<int> &A, int l, int h) {
    if (l < h) {
        int mid = l + (h - l) / 2; // Prevent potential overflow
        MergeSort(A, l, mid);      // Sort left half
        MergeSort(A, mid + 1, h);  // Sort right half
        Merge(A, l, mid, h);       // Merge the two halves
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

    MergeSort(A, 0, A.size() - 1);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
