/*
    Project: Shortest Unsorted Subarray
    Repository: shortest-unsorted-subarray
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Finds the length of the shortest continuous subarray which, if sorted,
        results in the whole array being sorted.
        Optimized for O(n) time and O(1) space complexity.

    Algorithmic Highlights:
        • Time Complexity: O(n) — single pass to find boundaries
        • Space Complexity: O(1) — only uses a few integer variables
        • Robust handling of edge cases like already sorted arrays
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findUnsortedSubarray(vector<int> &nums) {
        int n = nums.size();
        int start = -1, end = -2; // Initialize such that end-start+1 = 0 for sorted array
        int minVal = nums[n-1], maxVal = nums[0];

        // Traverse from left to right to find the right boundary
        for (int i = 1; i < n; ++i) {
            maxVal = max(maxVal, nums[i]);
            if (nums[i] < maxVal) {
                end = i;
            }
        }

        // Traverse from right to left to find the left boundary
        for (int i = n-2; i >= 0; --i) {
            minVal = min(minVal, nums[i]);
            if (nums[i] > minVal) {
                start = i;
            }
        }

        return end - start + 1; // Length of the unsorted subarray
    }
};

int main() {
    Solution sol;
    vector<int> nums;

    int n, val;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        nums.push_back(val);
    }

    int length = sol.findUnsortedSubarray(nums);
    cout << "Length of shortest unsorted subarray: " << length << endl;

    return 0;
}
