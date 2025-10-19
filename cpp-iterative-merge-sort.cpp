// cpp-iterative-merge-sort.cpp
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description: Iterative Merge Sort implementation in C++
// Optimized for minimal time and space complexity

#include <iostream>
#include <vector>
using namespace std;

// ================= Merge Function =================
// Merges two sorted subarrays of A[]:
// [l..mid] and [mid+1..h]
void merge(vector<int>& A, int l, int mid, int h) {
    int i = l, j = mid + 1, k = 0;
    vector<int> B(h - l + 1);  // Temporary array for merging

    while (i <= mid && j <= h) {
        if (A[i] <= A[j])
            B[k++] = A[i++];
        else
            B[k++] = A[j++];
    }

    // Copy remaining elements of left subarray
    while (i <= mid)
        B[k++] = A[i++];

    // Copy remaining elements of right subarray
    while (j <= h)
        B[k++] = A[j++];

    // Copy back to original array
    for (int p = 0; p < k; ++p)
        A[l + p] = B[p];
}

// ================= Iterative Merge Sort =================
void iterativeMergeSort(vector<int>& A) {
    int n = A.size();

    // Width of subarrays to merge (1, 2, 4, 8, ...)
    for (int width = 1; width < n; width *= 2) {
        for (int i = 0; i < n; i += 2 * width) {
            int l = i;
            int mid = min(i + width - 1, n - 1);
            int h = min(i + 2 * width - 1, n - 1);
            if (mid < h)
                merge(A, l, mid, h);
        }
    }
}

// ================= Main Function =================
int main() {
    vector<int> A = {11, 5, 14, 2, 6, 3, 1};

    cout << "Original Array: ";
    for (int x : A) cout << x << " ";
    cout << endl;

    iterativeMergeSort(A);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << endl;

    return 0;
}
