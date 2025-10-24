#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Max-Min Difference Calculator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  For each test case, calculates the difference between the maximum 
 *  and minimum element in a vector of integers.
 *  Optimized to find both min and max in a single pass.
 * Time Complexity: O(n) per test case
 * Space Complexity: O(n) for input storage, no extra space used
 */

int maxMinDifference(const vector<int> &arr) {
    // Initialize min and max to first element
    int mn = arr[0];
    int mx = arr[0];

    // Single-pass iteration to find both min and max
    for (int val : arr) {
        if (val < mn) mn = val;
        if (val > mx) mx = val;
    }

    return mx - mn;
}

int main() {
    int t; // Number of test cases
    cin >> t;

    vector<int> results(t, 0); // Store results for each test case

    for (int test = 0; test < t; ++test) {
        int n; // Number of elements in current test case
        cin >> n;
        vector<int> arr(n);

        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }

        results[test] = maxMinDifference(arr);
    }

    // Output all results
    for (int res : results) {
        cout << res << endl;
    }

    return 0;
}
