/*
--------------------------------------------------------------
    Project      : Array Min and Max Finder
    Repository   : array_min_max
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Find the maximum and minimum element in an array
        - Optimal O(n) time complexity, O(1) extra space
        - Clean, professional and maintainable C++ code
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    // Input size of the array
    cout << "Enter the size of the array: ";
    cin >> n;
    if (n <= 0) {
        cout << "Array size must be positive.\n";
        return 0;
    }

    vector<int> arr(n);

    // Input array elements
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize min and max with the first element
    int minVal = arr[0];
    int maxVal = arr[0];

    // Single pass through the array for both min and max
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) maxVal = arr[i];
        if (arr[i] < minVal) minVal = arr[i];
    }

    // Output the results
    cout << "The Maximum Number: " << maxVal << "\n";
    cout << "The Minimum Number: " << minVal << "\n";

    return 0;
}
