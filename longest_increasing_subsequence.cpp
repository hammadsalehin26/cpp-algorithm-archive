/*
--------------------------------------------------------------
    Project      : Longest Increasing Subsequence (LIS)
    Repository   : longest_increasing_subsequence
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Compute the length of the longest increasing subsequence (LIS)
          for each element in a given array.
        - Optimized to O(n^2) time and O(n) space for simplicity.
        - Can be further optimized to O(n log n) with patience sorting.
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Function to compute LIS length for each element
vector<int> computeLIS(const vector<int>& arr) {
    int n = arr.size();
    vector<int> lis(n, 1); // LIS ending at each element initialized to 1

    // O(n^2) DP approach: for each element, check all previous elements
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] > arr[j] && lis[i] < lis[j] + 1) {
                lis[i] = lis[j] + 1;
            }
        }
    }

    return lis;
}

int main() {
    ios::sync_with_stdio(false); // Fast input/output
    cin.tie(nullptr);

    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> lis = computeLIS(arr);

    cout << "Length of LIS ending at each element:\n";
    for (int len : lis) {
        cout << len << " ";
    }
    cout << "\n";

    // Optional: Maximum LIS length in the array
    int maxLIS = *max_element(lis.begin(), lis.end());
    cout << "Overall maximum LIS length: " << maxLIS << "\n";

    return 0;
}
