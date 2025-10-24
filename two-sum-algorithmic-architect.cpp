/**
 * @file two_sum_algorithmic_architect.cpp
 * @brief Comparative and optimized implementations of the classic Two Sum problem.
 *
 * Engineered with precision by a student from Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * 🧩 Problem Statement:
 * Given an integer array `arr` and an integer target `k`, determine if there exist
 * two elements whose sum equals `k`. If so, return their indices (0-based).
 *
 * -----------------------------------------------------------------------------
 * 💡 Algorithmic Overview:
 * This implementation demonstrates three canonical strategies:
 * 
 * 1️⃣ Brute Force Search  → O(n²) Time | O(1) Space  
 * 2️⃣ Hash Map Lookup     → O(n)   Time | O(n) Space  
 * 3️⃣ Two Pointer Method  → O(n log n) Time | O(1) Space (after sorting)
 *
 * Each method is included for didactic and comparative insight into algorithmic design.
 * -----------------------------------------------------------------------------
 * 🧮 Notation:
 * n = number of elements
 * arr = input vector
 * k = target sum
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Brute-force approach: Check all pairs.
 * 
 * Time Complexity  : O(n²)
 * Space Complexity : O(1)
 * 
 * @return Indices of the pair if found, else {-1, -1}.
 */
vector<int> twoSumBruteForce(const vector<int> &arr, int n, int k) {
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arr[i] + arr[j] == k)
                return {i, j};
        }
    }
    return {-1, -1};
}

/**
 * @brief Optimized O(n) approach using a hash map.
 * 
 * Concept:
 * - For each element, compute `needed = k - arr[i]`.
 * - If `needed` is already in map, return indices.
 * - Otherwise, insert arr[i] → i in map.
 * 
 * Time Complexity  : O(n)
 * Space Complexity : O(n)
 */
vector<int> twoSumHashMap(const vector<int> &arr, int n, int k) {
    unordered_map<int, int> seen; // value → index
    for (int i = 0; i < n; ++i) {
        int needed = k - arr[i];
        if (seen.find(needed) != seen.end())
            return {seen[needed], i};
        seen[arr[i]] = i;
    }
    return {-1, -1};
}

/**
 * @brief Two-pointer method after sorting.
 * 
 * Concept:
 * - Sort array and use two pointers (start, end).
 * - Adjust based on comparison with target.
 * 
 * Time Complexity  : O(n log n)
 * Space Complexity : O(1)
 * 
 * ⚠️ Does not preserve original indices.
 */
bool twoSumTwoPointer(vector<int> arr, int n, int k) {
    sort(arr.begin(), arr.end());
    int left = 0, right = n - 1;

    while (left < right) {
        int sum = arr[left] + arr[right];
        if (sum == k) return true;
        (sum < k) ? ++left : --right;
    }
    return false;
}

/**
 * @brief Entry point for comparative analysis.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example input
    vector<int> arr = {2, 3, 5, 3, 2};
    int k;
    cout << "Enter target sum: ";
    cin >> k;

    int n = arr.size();

    // Run all implementations for comparison
    vector<int> brute = twoSumBruteForce(arr, n, k);
    vector<int> mapRes = twoSumHashMap(arr, n, k);
    bool pointerFound = twoSumTwoPointer(arr, n, k);

    cout << "\n--- Two Sum Comparative Results ---\n";

    cout << "Brute Force  : ";
    if (brute[0] != -1)
        cout << "[" << brute[0] << ", " << brute[1] << "] → "
             << arr[brute[0]] << " + " << arr[brute[1]] << " = " << k << "\n";
    else
        cout << "No pair found.\n";

    cout << "Hash Map     : ";
    if (mapRes[0] != -1)
        cout << "[" << mapRes[0] << ", " << mapRes[1] << "] → "
             << arr[mapRes[0]] << " + " << arr[mapRes[1]] << " = " << k << "\n";
    else
        cout << "No pair found.\n";

    cout << "Two Pointer  : " << (pointerFound ? "TRUE" : "FALSE") << "\n";

    cout << "------------------------------------\n";

    return 0;
}
