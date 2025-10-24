#include <bits/stdc++.h>
using namespace std;

/*
  Identify and Print Duplicate Elements in a Sorted Array
  -------------------------------------------------------
  Description:
    Given a *sorted* array of integers, this program identifies
    and prints all unique duplicate elements in ascending order.

  Algorithmic Logic:
    - Since the array is sorted, any duplicates must occur *consecutively*.
    - A single linear traversal (O(n)) is sufficient to detect duplicates.
    - A variable `lastDuplicate` is used to avoid printing the same
      duplicate multiple times.

  Time Complexity:  O(n)
      → Single pass through the array.
  Space Complexity: O(1)
      → No auxiliary data structures, only primitive variables used.

  Edge Case Handling:
    - Handles arrays with no duplicates gracefully.
    - Ensures each duplicate value is printed exactly once.

  Author: Technical finesse inspired by a Stanford CSE graduate
  Institution: Jadavpur University
*/

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Error: Array size must be positive.\n";
        return 1;
    }

    vector<int> A(n);
    cout << "Enter " << n << " sorted positive integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    int lastDuplicate = INT_MIN; // Track the last duplicate printed

    cout << "\nDuplicate elements found: ";
    bool found = false;

    // Traverse once to detect duplicates
    for (int i = 0; i < n - 1; i++) {
        if (A[i] == A[i + 1] && A[i] != lastDuplicate) {
            cout << A[i] << " ";
            lastDuplicate = A[i];
            found = true;
        }
    }

    if (!found)
        cout << "None (no duplicates present).";

    cout << "\n";
    return 0;
}
