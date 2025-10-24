#include <bits/stdc++.h>
using namespace std;

/*
 * Magnet Alignment Counter
 *
 * This program counts the number of groups of magnets placed in a line
 * where each magnet is represented by a two-character string denoting poles.
 * Two magnets are considered aligned if their touching poles are opposite.
 *
 * Time Complexity: O(n) -> single pass through the array
 * Space Complexity: O(n) -> storing magnet strings
 *
 * Institution: Jadavpur University
 */

// Checks whether two magnets are aligned (opposite poles)
inline bool areAligned(const string &a, const string &b) {
    return a[1] == b[0]; // true if poles are opposite (aligned), false otherwise
}

int main() {
    int n;
    cin >> n;

    if (n < 1 || n > 100000) exit(0); // constraint validation

    vector<string> magnets(n);
    for (int i = 0; i < n; ++i) {
        cin >> magnets[i]; // read each magnet's poles
    }

    int groups = 1; // at least one group exists
    for (int i = 0; i < n - 1; ++i) {
        if (!areAligned(magnets[i], magnets[i + 1])) {
            groups++; // new group starts if poles are not opposite
        }
    }

    cout << groups << endl; // output total number of groups
    return 0;
}
