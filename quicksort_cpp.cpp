#include <bits/stdc++.h>
using namespace std;

/*
 * Program: QuickSort Implementation
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements QuickSort using in-place partitioning.
 *   Efficient sorting algorithm with average O(n log n) time complexity.
 *   Space-efficient, uses no extra arrays (in-place).
 *
 * GitHub Repo Name: quicksort_cpp
 */

vector<int> A; // Global vector to store elements for sorting

// Swap two elements in the vector
void swap(int a, int b) {
    int temp = A[a];
    A[a] = A[b];
    A[b] = temp;
}

// Partition function using Lomuto-style approach
int partition(int l, int h) {
    int pivot = A[l];  // Choosing the first element as pivot
    int i = l, j = h;

    while (i < j) {
        // Move i forward until element greater than pivot is found
        do { i++; } while (i < h && A[i] <= pivot);

        // Move j backward until element less than or equal to pivot is found
        do { j--; } while (A[j] > pivot);

        // Swap elements to maintain partition invariant
        if (i < j) swap(i, j);
    }

    // Place pivot in correct position
    swap(l, j);
    return j;
}

// Recursive QuickSort function
void quickSort(int l, int h) {
    if (l < h) {
        int j = partition(l, h); // Partition the array
        quickSort(l, j);         // Sort left part
        quickSort(j + 1, h);     // Sort right part
    }
}

int main() {
    int n;
    cin >> n;

    // Input n elements into the global vector
    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        A.push_back(element);
    }

    // QuickSort with indices 0 to n
    quickSort(0, n);

    // Print the sorted array
    for (int i = 0; i < n; i++)
        cout << A[i] << " ";
    cout << endl;

    return 0;
}
