/**
 * Project: Merge Fusion Optimizer
 * Institution: Jadavpur University
 * Author: Hammad Salehin
 * 
 * Description:
 * This program efficiently merges two sorted arrays into a single sorted array
 * using an O(m + n) time algorithm and O(1) auxiliary space (beyond output).
 * It demonstrates algorithmic finesse, clarity, and performance awareness.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Merges two sorted vectors A and B into a single sorted sequence.
 * 
 * @param A First sorted vector.
 * @param B Second sorted vector.
 * @return vector<int> A merged sorted vector containing all elements of A and B.
 * 
 * Algorithmic Insight:
 * --------------------
 * - Uses two-pointer traversal (i, j) to compare elements in both arrays.
 * - Time Complexity: O(m + n)
 * - Space Complexity: O(1) extra space (only for output vector)
 * 
 * Example:
 * Input:
 *   A = [1, 4, 6]
 *   B = [2, 3, 5]
 * Output:
 *   C = [1, 2, 3, 4, 5, 6]
 */
vector<int> mergeSortedArrays(const vector<int>& A, const vector<int>& B) {
    size_t m = A.size(), n = B.size();
    vector<int> C;
    C.reserve(m + n);  // Pre-allocate memory for performance

    size_t i = 0, j = 0;

    // Traverse both arrays simultaneously
    while (i < m && j < n) {
        if (A[i] <= B[j])
            C.push_back(A[i++]);
        else
            C.push_back(B[j++]);
    }

    // Copy any remaining elements from A
    while (i < m)
        C.push_back(A[i++]);

    // Copy any remaining elements from B
    while (j < n)
        C.push_back(B[j++]);

    return C;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    cout << "Enter size of first (sorted) array: ";
    cin >> m;
    cout << "Enter size of second (sorted) array: ";
    cin >> n;

    vector<int> A(m), B(n);

    cout << "Enter elements of first sorted array:\n";
    for (int i = 0; i < m; ++i)
        cin >> A[i];

    cout << "Enter elements of second sorted array:\n";
    for (int i = 0; i < n; ++i)
        cin >> B[i];

    // Merge both arrays using optimized two-pointer approach
    vector<int> result = mergeSortedArrays(A, B);

    cout << "\nMerged Sorted Array:\n";
    for (int x : result)
        cout << x << " ";

    cout << "\n\n[Execution Complete — Merge Fusion Optimizer by Hammad Salehin]\n";
    return 0;
}
