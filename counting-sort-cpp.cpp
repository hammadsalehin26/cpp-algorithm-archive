// counting-sort-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Counting Sort implementation in C++
// Time Complexity: O(n + k), Space Complexity: O(k) where k = max element

#include <iostream>
#include <vector>
#include <algorithm> // for max_element
using namespace std;

/**
 * Function to find the maximum element in the array
 */
int findMax(const vector<int> &A) {
    int max_val = A[0];
    for (int x : A) {
        if (x > max_val) max_val = x;
    }
    return max_val;
}

/**
 * Counting Sort function
 * Sorts the array A using count frequencies
 */
void CountSort(vector<int> &A) {
    int n = A.size();
    if (n <= 1) return; // Already sorted

    int max_val = findMax(A);

    // Create count array of size (max_val + 1) initialized to 0
    vector<int> C(max_val + 1, 0);

    // Count occurrences of each element
    for (int x : A) {
        C[x]++;
    }

    // Reconstruct sorted array
    int index = 0;
    for (int i = 0; i <= max_val; i++) {
        while (C[i]-- > 0) {
            A[index++] = i;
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

    CountSort(A);

    cout << "Sorted Array:   ";
    for (int x : A) cout << x << " ";
    cout << "\n";

    return 0;
}
