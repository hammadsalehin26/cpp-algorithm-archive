/*
    Project: Optimized Array Sorting
    Repository: optimized-array-sort
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program sorts a fixed array of integers in ascending order
        using the highly efficient std::sort function from C++ STL.

    Algorithmic Highlights:
        • std::sort uses IntroSort (quick sort + heap sort + insertion sort),
          giving O(n log n) average-case performance.
        • Minimal auxiliary space (O(1) for primitive arrays).
        • Clean, readable, and maintainable.
*/

#include <iostream>
#include <algorithm>  // For std::sort
using namespace std;

int main() {
    int arr[] = {8, 4, 5, 6, 0, 3, 2, 1};
    int n = sizeof(arr)/sizeof(arr[0]); // Compute array size

    // Sort the array in ascending order
    sort(arr, arr + n);

    // Output the sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    /*
        Technical Highlights:
            • Time Complexity: O(n log n) — optimal for comparison-based sorting
            • Space Complexity: O(1) — sorts in-place
            • Avoids manual nested loops for maintainability and efficiency
            • Suitable for both small and large datasets
    */

    return 0;
}
