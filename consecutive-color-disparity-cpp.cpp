/*
    Project: Consecutive Color Disparity Counter
    Repository: consecutive-color-disparity-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Counts the number of consecutive identical characters in a string.
        Optimized for least time and space complexity:
            - O(N) time complexity
            - O(1) extra space
            - Robust and easily understandable
*/

#include <bits/stdc++.h>
using namespace std;

// Function to calculate consecutive identical character count
int colorDisparity(const string &S) {
    int count = 0; // Counter for consecutive matches
    for (size_t i = 1; i < S.size(); i++) {
        if (S[i] == S[i - 1]) {
            count++; // Increment if current char matches previous
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N; // Length of the string (optional, could be inferred)
    string S;
    cin >> S;

    cout << colorDisparity(S) << "\n"; // Output result
    return 0;
}
