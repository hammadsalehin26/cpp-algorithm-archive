#include <bits/stdc++.h>
using namespace std;

/*
  Frequency Counter in a Sorted Array (Optimized)
  ------------------------------------------------
  Description:
    Given a *sorted* array of integers, this program identifies
    and prints all elements that appear more than once, along with
    their frequency count.

  Algorithmic Insight:
    - Leverages the sorted property: duplicates appear consecutively.
    - Uses a single linear scan (O(n)) with pointer advancement.
    - Avoids marking or modifying the original array with sentinel values.
    - Space complexity is O(1): uses constant extra variables only.

  Time Complexity:  O(n)
      → One forward traversal of the array.
  Space Complexity: O(1)
      → No additional data structures.

  Edge Case Handling:
    - Handles empty and single-element arrays.
    - Gracefully outputs when no duplicates exist.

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

    cout << "\nElement Frequency (for duplicates only):\n";

    int i = 0;
    bool hasDuplicates = false;

    // Linear traversal leveraging sorted order
    while (i < n - 1) {
        int count = 1;
        if (A[i] == A[i + 1]) {
            int j = i + 1;
            while (j < n && A[j] == A[i]) {
                count++;
                j++;
            }
            cout << A[i] << " appears " << count << " times\n";
            hasDuplicates = true;
            i = j; // Skip all counted duplicates
        } else {
            i++;
        }
    }

    if (!hasDuplicates)
        cout << "No duplicates found.\n";

    return 0;
}
