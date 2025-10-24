/**
 * @file two_sum_optimizer.cpp
 * @brief Optimal O(n) solution for the Two Sum problem using hash mapping.
 *
 * Developed with algorithmic precision and computational finesse 
 * by a student from Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Statement:
 *   Given an array of integers `nums` and a target value `target`,
 *   find two distinct numbers in the array whose sum equals `target`.
 *
 * Example:
 *   Input:  nums = [2, 7, 11, 15], target = 9
 *   Output: [0, 1]   // because nums[0] + nums[1] = 2 + 7 = 9
 *
 * -----------------------------------------------------------------------------
 * Algorithmic Strategy (Optimal Approach — O(n)):
 *
 * 1️⃣ Iterate through the list once.
 * 2️⃣ For each element x, check if (target - x) exists in a hash map.
 * 3️⃣ If found, return the pair of indices.
 * 4️⃣ Otherwise, insert x and its index into the map.
 *
 * This approach leverages direct addressing for O(1) average lookup,
 * minimizing both runtime and auxiliary space.
 *
 * -----------------------------------------------------------------------------
 * Time Complexity:  O(n)
 * Space Complexity: O(n) (hash map storage)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    /**
     * @brief Finds indices of two numbers in the array that sum to target.
     *
     * @param nums Input array of integers.
     * @param target Desired sum of two numbers.
     * @return Vector containing the indices of the two numbers.
     */
    vector<int> twoSum(const vector<int>& nums, int target) {
        unordered_map<int, int> seen;  // Maps number → index
        vector<int> result;

        for (int i = 0; i < (int)nums.size(); ++i) {
            int complement = target - nums[i];

            // If complement already exists, we found the pair
            if (seen.find(complement) != seen.end()) {
                result.push_back(seen[complement]);
                result.push_back(i);
                return result;
            }

            // Otherwise, store current number and index
            seen[nums[i]] = i;
        }

        // Return empty vector if no solution found
        return result;
    }
};

/**
 * @brief Driver code for demonstration.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Solution solver;

    // Input array
    vector<int> nums = {1, 2, 3, 4, 5};

    // Input target sum
    int target;
    cout << "Enter target sum: ";
    cin >> target;

    // Compute result
    vector<int> ans = solver.twoSum(nums, target);

    // Output result
    if (!ans.empty()) {
        cout << "Indices: [" << ans[0] << ", " << ans[1] << "]\n";
        cout << "Values:  " << nums[ans[0]] << " + " << nums[ans[1]] 
             << " = " << target << "\n";
    } else {
        cout << "No valid pair found.\n";
    }

    return 0;
}
