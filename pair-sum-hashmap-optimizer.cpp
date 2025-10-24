#include <bits/stdc++.h>
using namespace std;

/*
  Pair Sum Finder using Hashing (Optimized Linear-Time Approach)
  ---------------------------------------------------------------
  Description:
    Efficiently finds all unique pairs in an array whose sum equals
    a given target 'k', using a hash-based lookup mechanism.
  
  Time Complexity:  O(n)
      → Each element is processed once.
  Space Complexity: O(max_element)
      → Uses a frequency table proportional to the maximum array value.

  Approach:
    - Uses a hash table (vector<int>) as a frequency lookup.
    - For each element 'x', checks if (k - x) has been seen before.
    - Ensures linear-time traversal with constant-time lookups.
  
  Author: Technical rigor inspired by a Stanford CSE grad
  Institution: Jadavpur University
*/

int main() {
    int n, k;

    cout << "Enter the size of the array: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Error: Array size must be positive.\n";
        return 1;
    }

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter a positive integer: ";
        cin >> A[i];
        if (A[i] < 0) {
            cerr << "Error: Only positive integers are allowed.\n";
            return 1;
        }
    }

    // Find the maximum element to size the hash table correctly
    int maxElement = *max_element(A.begin(), A.end());
    vector<int> hashTable(maxElement + 1, 0);

    cout << "Enter the target sum value: ";
    cin >> k;

    cout << "\nPairs whose sum equals " << k << ":\n";

    for (int i = 0; i < n; i++) {
        int complement = k - A[i];

        // Check if complement exists in the hash table
        if (complement >= 0 && complement <= maxElement && hashTable[complement] == 1) {
            cout << A[i] << " + " << complement << " = " << k << "\n";
        }

        // Mark the current element as seen
        hashTable[A[i]] = 1;
    }

    return 0;
}
