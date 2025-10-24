/**
 * @file two_sum_hash_optimizer.cpp
 * @brief Optimal O(n) implementation for the Two Sum problem using unordered_map.
 *
 * Developed with precision and algorithmic depth by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * 🧠 Problem Definition:
 * Given an integer array `arr` and a target sum `k`, find the indices of the
 * two numbers that add up exactly to `k`. Each input has exactly one solution,
 * and the same element cannot be used twice.
 *
 * -----------------------------------------------------------------------------
 * 💡 Algorithmic Strategy (Hash-based Search — O(n)):
 *
 * Step 1: Traverse each element `x` in the array.
 * Step 2: For every element, compute the complement `y = k - x`.
 * Step 3: If `y` exists in our hash table, return both indices.
 * Step 4: Otherwise, store `x` and its index in the hash table for future lookups.
 *
 * This method exploits O(1) average lookup time of unordered_map.
 *
 * -----------------------------------------------------------------------------
 * ⏱️ Time Complexity: O(n)
 * 💾 Space Complexity: O(n)
 * -----------------------------------------------------------------------------
 * 🔬 Features:
 * - Single-pass traversal (no redundant work)
 * - Collision-safe due to STL unordered_map
 * - Handles negative numbers and duplicates gracefully
 * - Minimal overhead; optimized I/O
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes indices of two elements that sum to the target.
 * 
 * @param arr Input integer vector.
 * @param target Target sum to find.
 * @return vector<int> Pair of indices if found; {-1, -1} otherwise.
 */
vector<int> twoSumOptimized(const vector<int>& arr, int target) {
    unordered_map<int, int> hashTable; // Maps number → index for O(1) lookups

    for (int i = 0; i < (int)arr.size(); ++i) {
        int complement = target - arr[i];

        // If complement is already stored, we have found our pair
        if (hashTable.find(complement) != hashTable.end()) {
            return {hashTable[complement], i};
        }

        // Store current element with its index
        hashTable[arr[i]] = i;
    }

    // If no valid pair found
    return {-1, -1};
}

/**
 * @brief Entry point for Two Sum demonstration.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Example input array
    vector<int> arr = {2, 3, 5, 3, 2};
    int target;

    cout << "Enter target sum: ";
    cin >> target;

    // Invoke optimized solver
    vector<int> result = twoSumOptimized(arr, target);

    // Output results
    if (result[0] != -1)
        cout << "Indices: [" << result[0] << ", " << result[1] << "]\n"
             << "Values:  " << arr[result[0]] << " + " << arr[result[1]]
             << " = " << target << '\n';
    else
        cout << "No valid pair found for target sum.\n";

    return 0;
}
