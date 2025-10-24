/*
    Project: Odd Binary Count Matrix Generator
    Repository: odd-binary-matrix-generator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Generates n x n matrices filled with the smallest integers whose
        binary representation contains an odd number of 1s.

    Algorithmic Highlights:
        • Uses bitwise popcount to count 1s in O(1) per number.
        • Fills the matrix sequentially without redundant conversions.
        • Space complexity minimal: only current matrix stored.
        • Time complexity O(n^2) for each test case.
*/

#include <bits/stdc++.h>
using namespace std;

// Function to determine if a number has an odd number of 1s in binary
inline bool hasOddOnes(int num) {
    return __builtin_popcount(num) % 2 != 0;
}

int main() {
    int t;
    cin >> t; // Number of test cases

    vector<int> sizes(t);
    for (int i = 0; i < t; ++i)
        cin >> sizes[i]; // Size of each matrix

    for (int test = 0; test < t; ++test) {
        int n = sizes[test];
        vector<vector<int>> M(n, vector<int>(n));
        int num = 0; // Start from 0 and increment sequentially

        // Fill the matrix
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                // Find the next number with odd number of 1s
                while (!hasOddOnes(num)) {
                    num++;
                }
                M[i][j] = num;
                num++;
            }
        }

        // Output the matrix
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j)
                cout << M[i][j] << " ";
            cout << endl;
        }
    }

    return 0;
}
