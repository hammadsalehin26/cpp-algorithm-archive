#include <bits/stdc++.h>
using namespace std;

/*
 * Mini-Max Sum
 * 
 * Task:
 * Given an array of 5 integers, calculate the minimum and maximum sums
 * of exactly 4 of the 5 integers.
 * 
 * Optimizations:
 * - Computes total sum once
 * - Finds min and max elements in a single pass
 * - Time complexity: O(n)
 * - Space complexity: O(1)
 * 
 * Institution: Jadavpur University
 */

void miniMaxSum(const long long arr[], int n) {
    long long totalSum = 0;
    long long minVal = LLONG_MAX;
    long long maxVal = LLONG_MIN;

    // Compute total sum and track min & max in one pass
    for (int i = 0; i < n; i++) {
        totalSum += arr[i];
        minVal = min(minVal, arr[i]);
        maxVal = max(maxVal, arr[i]);
    }

    // Minimum sum = totalSum - max element
    // Maximum sum = totalSum - min element
    cout << (totalSum - maxVal) << " " << (totalSum - minVal) << endl;
}

int main() {
    const int SIZE = 5;
    long long arr[SIZE];

    cout << "Enter 5 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    miniMaxSum(arr, SIZE);

    return 0;
}
