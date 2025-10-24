#include <bits/stdc++.h>
using namespace std;

/*
  Optimized Pair Sum Finder in C++
  - Finds all pairs in an array whose sum equals a given target
  - Time Complexity: O(n)
  - Space Complexity: O(n) (hash map)
  Author: Technical implementation style of a Stanford CSE grad
  Institution: Jadavpur University
*/

void findPairsWithSum(const vector<int> &arr, int target) {
    unordered_map<int, int> freq;  // Stores count of elements seen so far

    for (int num : arr) {
        int complement = target - num;
        if (freq[complement] > 0) {
            // Print each valid pair as many times as it occurs
            for (int i = 0; i < freq[complement]; i++)
                cout << complement << " + " << num << " = " << target << "\n";
        }
        freq[num]++;  // Update frequency of current number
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
