/*
 * Project: Array Sorting (Optimized)
 * Repository: array_sort_optimized
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Sorts a fixed-size integer array in ascending order using
 * highly efficient STL sort (introsort) for minimum time complexity.
 *
 * Time Complexity: O(n log n)
 * Space Complexity: O(1) extra space (in-place sort)
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fixed-size input array
    int arr[] = {3, 5, 6, 7, 3, 6, 5};
    int n = sizeof(arr) / sizeof(arr[0]); // Number of elements in the array

    // Sorting the array in ascending order using STL sort (introsort)
    sort(arr, arr + n);

    // Displaying the sorted array
    cout << "Sorted array in ascending order:\n";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
