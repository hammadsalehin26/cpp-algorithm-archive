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
     - In a perfectly consecutive array, the difference
       between each element and its index (A[i] - i) is constant.
     - If this difference increases, missing elements exist.
     - This avoids large auxiliary arrays or hash maps.

   Complexity:
     - Time  : O(n)   (single traversal)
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

    // Initialize difference for the first element
    int diff = A[0] - 0;

    cout << "\nMissing elements in the sequence:\n";
    for(int i = 0; i < n; i++) {
        // If the current difference exceeds the ideal difference,
        // the missing elements can be inferred
        while(A[i] - i > diff) {
            cout << i + diff << "\n";
            diff++;
        }
    }

    return 0;
}
