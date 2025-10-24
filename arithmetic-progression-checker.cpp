#include <bits/stdc++.h>
using namespace std;

/*
 * Arithmetic Progression Checker
 *
 * For given triplets of numbers, determines if they can form an arithmetic progression (AP)
 * with minimal operations.
 *
 * Approach:
 *  - A triplet (a, b, c) forms an AP if 2*b == a + c
 *  - To allow multiplying one of the numbers by a positive integer to form AP, check if
 *    (a * k, b, c), (a, b * k, c), or (a, b, c * k) forms AP with k >= 1
 *
 * Time Complexity: O(1) per triplet (using simple divisibility checks)
 * Space Complexity: O(t) for storing input triplets
 *
 * Institution: Jadavpur University
 */

// Helper function to check if three numbers can form an AP
bool canFormAP(long long a, long long b, long long c) {
    // Check if already an AP
    if (2 * b == a + c) return true;

    // Check if multiplying a, b, or c by some positive integer forms an AP
    // Only need to check if the needed multiplier is integer and positive
    if ((2 * b - c) > 0 && (2 * b - c) % a == 0) return true; // multiply 'a'
    if ((a + c) % (2 * b) == 0) return true;                 // multiply 'b'
    if ((2 * b - a) > 0 && (2 * b - a) % c == 0) return true; // multiply 'c'

    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t; // number of test cases

    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        if (canFormAP(a, b, c)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
