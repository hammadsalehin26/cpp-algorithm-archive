#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
   Unique Element Finder in Arrays
  ----------------------------------------------------------

   Objective:
     Identify the element that appears exactly once in an array
     where all other elements appear twice (or even number of times).

   Algorithmic Insight:
     - XOR of a number with itself is 0.
     - XOR of 0 with a number is the number itself.
     - XOR all array elements; the result will be the unique element
       that appears exactly once.

   Complexity:
     - Time  : O(n)   (single traversal)
     - Space : O(1)   (constant extra space)

   Author      : Hammad Salehin
   Institution : Jadavpur University
*/

// Function to find the element appearing exactly once
int findUnique(const vector<int>& arr) {
    int unique = 0;
    for (int num : arr) {
        unique ^= num;  // XOR accumulates the unique element
    }
    return unique;
}

int main() {
    int t;  // Number of test cases
    cin >> t;

    vector<int> ans(t, 0); // Store results for all test cases

    for (int index = 0; index < t; index++) {
        int N;
        cin >> N; 
        vector<int> ARR(N);

        for (int i = 0; i < N; i++) {
            cin >> ARR[i];
        }

        ans[index] = findUnique(ARR);
    }

    for (int value : ans) {
        cout << value << endl;
    }

    return 0;
}
