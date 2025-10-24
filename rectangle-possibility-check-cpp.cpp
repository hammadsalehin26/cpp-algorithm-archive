/*
    Project: Rectangle Possibility Checker
    Repository: rectangle-possibility-check-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Determines if three given lengths can form a rectangle (or special case as defined).
        Optimized for least time and space complexity:
            - Processes each test case immediately (no extra vectors)
            - Minimal memory usage
            - Clear and robust logic
*/

#include <bits/stdc++.h>
using namespace std;

// Function to check if three lengths can form a rectangle
void checkRectangle(int a, int b, int c) {
    // Case 1: Two sides equal, third side even
    if ((a == b && c % 2 == 0) || (b == c && a % 2 == 0) || (c == a && b % 2 == 0)) {
        cout << "YES\n";
        return;
    }

    // Case 2: Sum of two smaller sides equals the largest side
    int maxSide = max({a, b, c});
    int sumOthers = a + b + c - maxSide;
    if (sumOthers == maxSide) {
        cout << "YES\n";
        return;
    }

    // Case 3: Otherwise, not possible
    cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false); // Faster I/O
    cin.tie(nullptr);

    int t;
    cin >> t; // Number of test cases

    for (int i = 0; i < t; ++i) {
        int l1, l2, l3;
        cin >> l1 >> l2 >> l3;
        checkRectangle(l1, l2, l3); // Process each test case immediately
    }

    return 0;
}
