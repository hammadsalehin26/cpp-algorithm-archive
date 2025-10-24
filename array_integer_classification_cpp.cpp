#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Array Integer Classification
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Reads an array of integers from the user and counts the number of
 *   positive, negative, and zero values.
 * Time Complexity: O(n) - single pass through the array
 * Space Complexity: O(n) - for storing array elements
 * Notes:
 *   - Efficient single traversal of the array
 *   - Uses modern C++ features and vector for safe memory handling
 */

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    vector<int> arr(n); // Dynamic array allocation
    cout << "Enter the integer values in the array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i]; // Reading input values
    }

    // Counters for positive, negative, and zero integers
    int positive = 0, negative = 0, zero = 0;

    // Single pass traversal to classify numbers
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) positive++;
        else if (arr[i] < 0) negative++;
        else zero++;
    }

    // Output results
    cout << "Number of positive integers: " << positive << endl;
    cout << "Number of negative integers: " << negative << endl;
    cout << "Number of zeros: " << zero << endl;

    return 0;
}
