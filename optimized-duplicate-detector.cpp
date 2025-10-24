#include <bits/stdc++.h>
using namespace std;

/*
  Frequency Counter Using Hash Array (Optimized)
  ----------------------------------------------
  Description:
    This program identifies all duplicate elements in an array 
    and reports their frequencies using a counting (hash) array.

  Algorithmic Principle:
    - The program constructs a frequency table using array indexing.
    - Each element’s value acts as an index for counting occurrences.
    - Ideal for integer arrays with limited range (positive values only).

  Time Complexity:  O(n + k)
    → O(n) for scanning the array + O(k) for frequency traversal,
      where k = maximum element value.

  Space Complexity: O(k)
    → Uses a single auxiliary array proportional to max element value.

  Error Handling & Edge Safety:
    - Rejects negative inputs.
    - Handles arrays with unique or duplicate elements gracefully.
    - Prevents memory misuse via vector bounds.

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
    cout << "Enter " << n << " positive integers:\n";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
        if (A[i] < 0) {
            cerr << "Error: Only non-negative integers allowed.\n";
            return 1;
        }
    }

    // Find maximum element — defines the hash array size
    int maxVal = *max_element(A.begin(), A.end());

    // Frequency table initialized to zero
    vector<int> freq(maxVal + 1, 0);

    // Populate frequency table
    for (int x : A) {
        freq[x]++;
    }

    cout << "\nDuplicate Elements and Their Frequencies:\n";
    bool hasDuplicates = false;

    // Traverse frequency table and print only duplicates
    for (int i = 0; i <= maxVal; i++) {
        if (freq[i] > 1) {
            cout << i << " appears " << freq[i] << " times\n";
            hasDuplicates = true;
        }
    }

    if (!hasDuplicates) {
        cout << "No duplicates found.\n";
    }

    return 0;
}
