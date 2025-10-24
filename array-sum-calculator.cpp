/*
    Project: Array Sum Calculator
    Repository: array-sum-calculator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Computes the sum of an array of integers efficiently.
        Demonstrates optimal time complexity and minimal space usage.

    Algorithmic Highlights:
        • Time Complexity: O(n) — single pass through the array
        • Space Complexity: O(1) auxiliary — no extra memory beyond input
        • Uses STL features for cleaner, more robust code
*/

#include <bits/stdc++.h>
using namespace std;

// Function to compute sum of an array
int simpleArraySum(const vector<int> &arr) {
    int sum = 0;
    for (int num : arr) {
        sum += num; // Accumulate sum
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter number of elements in the array: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array size must be positive." << endl;
        return 0;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " integers:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int sum = simpleArraySum(arr);
    cout << "Sum of array elements: " << sum << endl;

    /*
        Technical Highlights:
            • Uses range-based for loop for clarity and efficiency.
            • Vector ensures safe dynamic sizing.
            • Minimal memory overhead, suitable for large arrays.
            • Clean and maintainable, portfolio-ready code.
    */

    return 0;
}
