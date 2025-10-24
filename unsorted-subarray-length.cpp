/*
    Project: Shortest Unsorted Subarray Length
    Repository: unsorted-subarray-length
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Finds the length of the shortest continuous subarray which, if sorted,
        will make the entire array sorted.
        Handles duplicates and edge cases efficiently.
        Optimized for O(n) time and O(1) extra space.

    Algorithmic Highlights:
        • Time Complexity: O(n) — single pass from both ends
        • Space Complexity: O(1) — only a few integer variables used
        • Robust handling of arrays with duplicates or already sorted
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return 0;

        int start = -1, end = -2; // end-start+1 = 0 if already sorted
        int minVal = nums[n-1], maxVal = nums[0];

        // Left-to-right scan to find the right boundary of unsorted subarray
        for (int i = 1; i < n; ++i) {
            maxVal = max(maxVal, nums[i]);
            if (nums[i] < maxVal) {
                end = i;
            }
        }

        // Right-to-left scan to find the left boundary of unsorted subarray
        for (int i = n-2; i >= 0; --i) {
            minVal = min(minVal, nums[i]);
            if (nums[i] > minVal) {
                start = i;
            }
        }

        return end - start + 1; // Length of unsorted subarray
    }
};

int main() {
    Solution s1;
    vector<int> nums;
    int n, val;

    cout << "Enter number of elements in the array: ";
    cin >> n;

    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; ++i) {
        cin >> val;
        nums.push_back(val);
    }

    int length = s1.findUnsortedSubarray(nums);
    cout << "Length of shortest unsorted subarray: " << length << endl;

    return 0;
}
