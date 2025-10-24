#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Array Range Calculator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Computes the range (max - min) of elements in an integer array.
 *   Time Complexity: O(n)
 *   Space Complexity: O(1)
 *
 * GitHub Repo Name: array_range_calculator
 */

int main() {
    int length;
    cout << "Enter the length of array: ";
    cin >> length;

    if (length <= 0) {
        cerr << "Invalid array length!" << endl;
        return 1;
    }

    vector<int> N(length);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < length; i++) {
        cin >> N[i];
    }

    // Initialize min and max with the first element
    int minVal = N[0];
    int maxVal = N[0];

    // Single pass to find min and max
    for (int i = 1; i < length; i++) {
        if (N[i] < minVal) minVal = N[i];
        if (N[i] > maxVal) maxVal = N[i];
    }

    cout << "The range of elements in array: " << (maxVal - minVal) << endl;

    return 0;
}
