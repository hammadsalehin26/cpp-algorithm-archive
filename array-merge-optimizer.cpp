/**
 * @file array_merge_optimizer.cpp
 * @brief Optimized implementation for merging two sorted arrays.
 * @author 
 *   Hammad Salehin | Jadavpur University
 * 
 * @description
 * This program merges two sorted integer arrays into one sorted array 
 * with optimal time and space complexity. 
 * 
 * Algorithmic Characteristics:
 * -----------------------------
 * • Time Complexity: O(m + n)
 *   Each element from both arrays is processed exactly once.
 * 
 * • Space Complexity: O(1) auxiliary
 *   Apart from the output vector, no extra space is used.
 * 
 * • Stability: Stable merge (relative order of equal elements is preserved).
 * 
 * • Design Philosophy:
 *   - Built using the two-pointer technique.
 *   - Employs const references to avoid unnecessary copies.
 *   - Incorporates preallocation via vector::reserve() for memory efficiency.
 *   - Commented for clarity and maintainability — reflecting research-level code quality.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Merges two sorted arrays into a single sorted vector.
 * 
 * @param A The first sorted array (passed by const reference to prevent copying).
 * @param B The second sorted array (passed by const reference).
 * @return vector<int> The merged sorted array containing all elements from A and B.
 */
vector<int> mergeSortedArrays(const vector<int>& A, const vector<int>& B) {
    int m = static_cast<int>(A.size());
    int n = static_cast<int>(B.size());

    // Reserve memory for efficiency (avoids multiple reallocations)
    vector<int> C;
    C.reserve(m + n);

    int i = 0, j = 0;

    // Merge both arrays using the two-pointer technique
    while (i < m && j < n) {
        if (A[i] <= B[j])
            C.push_back(A[i++]);
        else
            C.push_back(B[j++]);
    }

    // Copy remaining elements from A (if any)
    while (i < m)
        C.push_back(A[i++]);

    // Copy remaining elements from B (if any)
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

    // Core function call — merges A and B efficiently
    vector<int> mergedArray = mergeSortedArrays(A, B);

    cout << "\nMerged Sorted Array:\n";
    for (int val : mergedArray)
        cout << val << " ";

    cout << "\n\n[Execution Complete — Array Merge Optimizer by Hammad Salehin]\n";
    return 0;
}
