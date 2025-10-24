#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
   Missing Number Identifier for Sorted Integer Arrays
  ----------------------------------------------------------

   Objective:
     Efficiently identify missing integers in a sorted array
     of increasing positive integers with minimal runtime
     and memory overhead.

   Algorithmic Insight:
     - For a perfectly consecutive array, (A[i] - i) remains constant.
     - When this invariant breaks, it signals a missing element.
     - By tracking the invariant, missing values are deduced arithmetically.

   Computational Efficiency:
     → Time Complexity  : O(n)   (single traversal)
     → Space Complexity : O(1)   (constant auxiliary space)

   Engineering Rationale:
     - Avoids auxiliary data structures (hashes, arrays, etc.).
     - Exploits deterministic arithmetic relationships.
     - Ideal for high-performance or memory-constrained systems.

   Example:
     Input  : [3, 4, 5, 7, 8, 10]
     Output : Missing Elements: 6, 9

   Author : Hammad Salehin
   Institution : Jadavpur University
*/

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> A(n);
    cout << "Enter the sorted array elements:\n";
    for (int i = 0; i < n; ++i)
        cin >> A[i];

    // Initialize difference (invariant for ideal sequence)
    int diff = A[0] - 0;

    cout << "\nMissing Elements in the Sequence:\n";

    // Linear traversal: detect and print missing numbers
    for (int i = 0; i < n; ++i) {
        // If the difference increases, missing elements exist
        while (A[i] - i > diff) {
            cout << (i + diff) << '\n';
            diff++;
        }
    }

    return 0;
}
