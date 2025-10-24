#include <bits/stdc++.h>
using namespace std;

/*
  Missing Elements Detector in Sorted Integer Sequence
  ----------------------------------------------------
  Description:
    Identifies missing elements in a *sorted* array of consecutive integers.

  Core Algorithmic Insight:
    - For a perfectly consecutive sequence, the difference (A[i] - i)
      remains constant.
    - A deviation in this difference indicates missing elements.
    - Using this invariant, we can efficiently detect and print all missing
      numbers without auxiliary data structures.

  Computational Complexity:
    Time Complexity:  O(n)
        → Single traversal of array.
    Space Complexity: O(1)
        → Uses only scalar variables (diff, i).

  Engineering Rationale:
    - Exploits the arithmetic property of sorted consecutive sequences.
    - Eliminates overhead of dynamic containers (maps, sets, etc.).
    - Designed for CPU cache coherence and deterministic branch flow.

  Example:
    Input Array: [6, 7, 8, 9, 11, 12, 15, 16, 17, 18, 19]
    Output:
      Missing Element: 10
      Missing Element: 13
      Missing Element: 14

  Author: Hammad Salehin
  Institution: Jadavpur University
*/

int main() {
    // Predefined sorted array
    int A[] = {6, 7, 8, 9, 11, 12, 15, 16, 17, 18, 19};
    int n = sizeof(A) / sizeof(A[0]);

    // Initial difference (constant for non-missing sequence)
    int diff = A[0] - 0;

    cout << "Missing Elements in the Sequence:\n";

    // Traverse array to find where the difference increases (indicating gaps)
    for (int i = 0; i < n; i++) {
        // When the difference increases, it means numbers are missing
        while (A[i] - i > diff) {
            cout << "Missing Element: " << (i + diff) << '\n';
            diff++; // Increment difference until sequence matches again
        }
    }

    return 0;
}
