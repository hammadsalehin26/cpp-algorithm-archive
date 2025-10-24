#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Optimized QuickSort Implementation
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements in-place QuickSort with correct partitioning.
 *   Time Complexity: O(n log n) on average
 *   Space Complexity: O(log n) recursion stack
 *   Fully robust, readable, and technically elegant.
 *
 * GitHub Repo Name: quicksort_optimized_cpp
 */

// Partition function using Lomuto partitioning
int partition(vector<int> &arr, int low, int high) {
    int pivot = arr[low];  // Choose the first element as pivot
    int i = low + 1;       // i scans from left
    int j = high;          // j scans from right

    while (true) {
        // Find first element greater than pivot from the left
        while (i <= high && arr[i] <= pivot) i++;

        // Find first element smaller than pivot from the right
        while (arr[j] > pivot) j--;

        if (i < j) {
            swap(arr[i], arr[j]);  // Swap to maintain partition invariant
        } else {
            break;  // Pointers crossed
        }
    }

    swap(arr[low], arr[j]);  // Place pivot in its correct position
    return j;                // Return pivot index
}

// Recursive QuickSort function
void quickSort(vector<int> &arr, int low, int high) {
    if (low < high) {
        int pIndex = partition(arr, low, high); // Partition the array
        quickSort(arr, low, pIndex - 1);        // Sort left part
        quickSort(arr, pIndex + 1, high);       // Sort right part
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i]; // Input elements

    quickSort(arr, 0, n - 1); // Sort the array

    for (int i = 0; i < n; i++)
        cout << arr[i] << " "; // Print sorted array
    cout << endl;

    return 0;
}
