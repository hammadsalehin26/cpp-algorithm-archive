/*
--------------------------------------------------------------
    Project      : Maximum Length Subarray with Sum K
    Repository   : max_subarray_sum_k
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Find the maximum length of a contiguous subarray whose sum equals K
        - Optimal O(n) time complexity and minimal extra space
        - Clean, robust, and professional C++ implementation
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

/*
 * Function: largestSubarrayWithSumK
 * ----------------------------------
 * Returns the length of the largest contiguous subarray with sum equal to k.
 * Uses sliding window approach for arrays with non-negative integers.
 *
 * arr : vector<int>& : input array
 * n   : int          : size of the array
 * k   : int          : target sum
 *
 * return : int       : maximum length of subarray with sum k
 */
int largestSubarrayWithSumK(const vector<int> &arr, int n, int k) {
    int maxLen = 0;       // Stores maximum subarray length
    int sum = 0;          // Current window sum
    int left = 0;         // Left boundary of sliding window

    // Iterate through the array using 'right' as the window's right boundary
    for (int right = 0; right < n; ++right) {
        sum += arr[right];  // Add current element to window sum

        // Shrink window from the left if sum exceeds target
        while (sum > k && left <= right) {
            sum -= arr[left++];
        }

        // Update maximum length if current window sum equals target
        if (sum == k) {
            maxLen = max(maxLen, right - left + 1);
        }
    }

    return maxLen;
}

int main() {
    int n, k;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " non-negative integers:\n";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "Enter the target sum (K): ";
    cin >> k;

    int result = largestSubarrayWithSumK(arr, n, k);

    if (result != 0) {
        cout << "The maximum length of subarray with sum " << k << " is: " << result << endl;
    } else {
        cout << "No subarray found with sum " << k << "." << endl;
    }

    return 0;
}
