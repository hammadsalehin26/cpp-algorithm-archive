/**
 * @file identical_digit_counter_cpp.cpp
 * @brief Counts numbers with all identical digits (e.g., 1,2,3,11,22,33...) up to n for multiple test cases.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Efficiently computes numbers with all identical digits without iterating through all numbers.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(log10(n)) per query — uses mathematical generation of repeated digits
 * Space : O(1) extra — only counters and loops
 */

#include <bits/stdc++.h>
using namespace std;

// Function to count numbers with all identical digits <= n
int countIdenticalDigits(int n) {
    int count = 0;
    for (int digit = 1; digit <= 9; digit++) {
        long long num = digit;
        while (num <= n) {
            count++;
            num = num * 10 + digit; // Generate next number with repeated digits: 1 -> 11 -> 111
        }
    }
    return count;
}

int main() {
    int t;
    cin >> t; // Number of test cases
    vector<int> testCases(t);

    // Input test cases
    for (int i = 0; i < t; i++) {
        cin >> testCases[i];
    }

    // Process each test case efficiently
    for (int i = 0; i < t; i++) {
        cout << countIdenticalDigits(testCases[i]) << endl;
    }

    return 0;
}
