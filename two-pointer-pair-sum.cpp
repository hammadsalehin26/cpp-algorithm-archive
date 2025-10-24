#include <bits/stdc++.h>
using namespace std;

/*
  Two-Pointer Pair Sum Finder in C++
  - Finds all pairs in a sorted array whose sum equals a given target
  - Time Complexity: O(n log n) due to sorting
  - Space Complexity: O(1) auxiliary
  Author: Technical implementation style of a Stanford CSE grad
  Institution: Jadavpur University
*/

void findPairsWithSum(vector<int>& arr, int target) {
    sort(arr.begin(), arr.end());  // Sort array for two-pointer traversal

    int i = 0, j = arr.size() - 1;

    while (i < j) {
        int currentSum = arr[i] + arr[j];

        if (currentSum == target) {
            cout << arr[i] << " + " << arr[j] << " = " << target << "\n";
            i++;
            j--;
        } else if (currentSum < target) {
            i++;  // Increase sum by moving left pointer forward
        } else {
            j--;  // Decrease sum by moving right pointer backward
        }
    }
}

int main() {
    int n, k;

    cout << "Enter the size of the array: ";
    cin >> n;

    if (n <= 0) {
        cerr << "Array size must be positive.\n";
        return 0;
    }

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter a positive integer: ";
        cin >> A[i];
        if (A[i] < 0) {
            cerr << "Only positive integers are allowed.\n";
            return 0;
        }
    }

    cout << "Enter the target sum value: ";
    cin >> k;

    findPairsWithSum(A, k);

    return 0;
}
