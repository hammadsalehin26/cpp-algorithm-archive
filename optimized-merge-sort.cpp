#include <iostream>
#include <vector>
using namespace std;

/*
  ----------------------------------------------------------
      Optimized Merge Sort Implementation in C++
  ----------------------------------------------------------

  Objective:
    - Implement Merge Sort using recursion and merging logic.
    - Achieve efficient sorting with minimal auxiliary operations.
    - Demonstrate clarity, modular design, and technical precision.

  Technical Highlights:
    - Algorithm Type    : Divide and Conquer
    - Time Complexity   : O(n log n)
    - Space Complexity  : O(n)
    - Stability         : Stable Sort (preserves order of equal elements)
    - Approach          : Top-Down Recursive Merge Sort

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// ----------------------------------------------------------
// Function: merge
// Purpose : Merge two sorted subarrays into one sorted array
// Params  : arr - reference to the array being sorted
//           low - starting index of left subarray
//           mid - midpoint dividing left and right halves
//           high - ending index of right subarray
// ----------------------------------------------------------
void merge(vector<int>& arr, int low, int mid, int high) {
    int n1 = mid - low + 1;
    int n2 = high - mid;

    // Temporary vectors for left and right halves
    vector<int> left(n1), right(n2);

    for (int i = 0; i < n1; ++i) left[i] = arr[low + i];
    for (int j = 0; j < n2; ++j) right[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = low;

    // Merge both halves in sorted order
    while (i < n1 && j < n2) {
        arr[k++] = (left[i] <= right[j]) ? left[i++] : right[j++];
    }

    // Copy remaining elements (if any)
    while (i < n1) arr[k++] = left[i++];
    while (j < n2) arr[k++] = right[j++];
}

// ----------------------------------------------------------
// Function: mergeSort
// Purpose : Recursively divide and sort array using merge()
// ----------------------------------------------------------
void mergeSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2; // Prevents integer overflow
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

// ----------------------------------------------------------
// Function: main
// Purpose : Entry point — accepts input, calls mergeSort, and displays output
// ----------------------------------------------------------
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; ++i) cin >> arr[i];

    // Perform merge sort
    mergeSort(arr, 0, n - 1);

    // Display sorted array
    cout << "\nSorted Array: ";
    for (const int& val : arr) cout << val << " ";
    cout << endl;

    return 0;
}
