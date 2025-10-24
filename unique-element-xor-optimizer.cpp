#include <bits/stdc++.h>
using namespace std;

/*
  Find Unique Element in an Array (All Others Appear Twice)
  ----------------------------------------------------------
  Description:
    Given an array where every element appears twice except one,
    this program identifies the unique element that appears only once.

  Algorithm:
    Uses the properties of XOR (^) to achieve O(n) time and O(1) space:
      - x ^ x = 0       (A number XORed with itself cancels out)
      - x ^ 0 = x       (XOR with zero leaves the number unchanged)
      - XOR is commutative and associative.

    Hence, XORing all elements results in the single number
    that does *not* have a duplicate.

  Time Complexity:  O(n)
      → Single linear traversal of array.
  Space Complexity: O(1)
      → Constant auxiliary space, no data structures used.

  Author: Conceptual finesse inspired by a Stanford CSE graduate
  Institution: Jadavpur University
*/

int appearOnceAllTwice(const vector<int>& arr) {
    int uniqueElement = 0;

    // Cumulative XOR of all array elements.
    for (int num : arr) {
        uniqueElement ^= num; // Cancels out pairs, leaving the unique number.
    }

    return uniqueElement;
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Error: Array size must be positive.\n";
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " integers (each element appears twice except one):\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = appearOnceAllTwice(arr);

    cout << "\nThe element that appears only once is: " << result << "\n";

    return 0;
}
