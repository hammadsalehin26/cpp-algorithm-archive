// shell-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Shell Sort implementation in C++
// Time Complexity: Depends on gap sequence, worst-case O(n^2), best-case O(n log n)
// Space Complexity: O(1), in-place sorting

#include <iostream>
#include <vector>
using namespace std;

/**
 * Swap function: swaps two integer values by reference
 * Time Complexity: O(1)
 */
inline void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

/**
 * ShellSort function: Sorts array using Shell's gap sequence
 * Uses insertion sort on elements at each gap
 * Time Complexity: Depends on gap sequence, worst-case O(n^2)
 * Space Complexity: O(1)
 */
void ShellSort(vector<int> &A) {
    int n = A.size();

    // Start with a large gap, then reduce the gap
    for (int gap = n / 2; gap >= 1; gap /= 2) {
        // Perform gapped insertion sort for this gap size
        for (int i = gap; i < n; i++) {
            int temp = A[i];
            int j = i - gap;

            // Shift earlier gap-sorted elements up until correct position found
            while (j >= 0 && A[j] > temp) {
                A[j + gap] = A[j];
                j -= gap;
            }
            A[j + gap] = temp;
        }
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

    ShellSort(A);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
