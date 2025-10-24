#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
   Efficient Missing Element Finder in Sorted Arrays
  ----------------------------------------------------------

   Objective:
     Identify missing numbers in a sorted array of integers
     with minimal memory usage and optimal time complexity.

   Algorithmic Insight:
     - For a perfectly consecutive array, the difference
       between array value and its index (A[i] - i) is constant.
     - If this difference increases, missing elements exist.
     - This approach avoids large auxiliary arrays and hash maps.

   Complexity:
     - Time  : O(n)   (single pass)
     - Space : O(1)   (constant extra space)

   Author      : Hammad Salehin
   Institution : Jadavpur University
*/

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> A(n);
    cout << "Enter the sorted array elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // Initialize difference for ideal consecutive sequence
    int diff = A[0] - 0;

    cout << "\nMissing elements in the sequence:\n";
    for(int i = 0; i < n; i++) {
        // While the actual difference exceeds the ideal difference,
        // the missing elements can be inferred
        while(A[i] - i > diff) {
            cout << i + diff << "\n";
            diff++;
        }
    }

    return 0;
}
