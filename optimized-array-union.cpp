/**
 * @file optimized_array_union.cpp
 * @brief Computes the union of two integer arrays with optimal performance.
 *
 * Developed with algorithmic precision by a student from Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * Given two arrays of integers `a` and `b`, compute their union (all unique elements),
 * sorted in ascending order.
 *
 * -----------------------------------------------------------------------------
 * Algorithm:
 * 1. Sort both arrays using efficient STL sort (O(n log n)).
 * 2. Merge arrays while removing duplicates in a single pass (O(n1+n2)).
 * 3. Return the resulting vector of unique, sorted elements.
 *
 * Time Complexity  : O(n log n)  — sorting dominates
 * Space Complexity : O(n1+n2)   — temporary vector for merged result
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the union of two arrays efficiently.
 * 
 * @param a First input vector
 * @param b Second input vector
 * @return vector<int> Sorted union of unique elements
 */
vector<int> unionOfArrays(vector<int> &a, vector<int> &b) {
    // Step 1: Sort both arrays
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    vector<int> result;
    int i = 0, j = 0;
    int n1 = a.size(), n2 = b.size();

    // Step 2: Merge arrays while skipping duplicates
    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            if (result.empty() || result.back() != a[i])
                result.push_back(a[i]);
            i++;
        } else if (b[j] < a[i]) {
            if (result.empty() || result.back() != b[j])
                result.push_back(b[j]);
            j++;
        } else {
            // Equal elements, add only once
            if (result.empty() || result.back() != a[i])
                result.push_back(a[i]);
            i++;
            j++;
        }
    }

    // Step 3: Append remaining elements
    while (i < n1) {
        if (result.empty() || result.back() != a[i])
            result.push_back(a[i]);
        i++;
    }
    while (j < n2) {
        if (result.empty() || result.back() != b[j])
            result.push_back(b[j]);
        j++;
    }

    return result;
}

/**
 * @brief Entry point for demonstration.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> a = {1, 1, 2, 3, 4, 5};
    vector<int> b = {2, 3, 4, 4, 4, 5, 6};

    vector<int> ans = unionOfArrays(a, b);

    cout << "Union of arrays: ";
    for (int num : ans) {
        cout << num << " ";
    }
    cout << '\n';

    return 0;
}
