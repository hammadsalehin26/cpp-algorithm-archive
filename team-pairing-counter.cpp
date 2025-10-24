#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Team Pairing Counter
 * -------------------------------------
 * Purpose:
 *   - For given numbers of two types of team members (a and b),
 *     count the maximum number of valid pairs such that sum of
 *     one member from 'a' and one from 'b' equals 4.
 *   - Limit condition: cannot exceed the total available members.
 *
 * Constraints:
 *   - 1 <= n <= 1000 (number of test cases)
 *   - 1 <= a[i], b[i] <= 10^9
 *
 * Time Complexity: O(1) per test case
 * Space Complexity: O(n) for input storage
 * Institution: Jadavpur University
 */

long long maxTeamPairs(long long a, long long b) {
    /*
     * Each valid pair requires i+j=4.
     * Maximum number of pairs cannot exceed min(a, b, (a+b)/4)
     * This eliminates the need for nested loops.
     */
    return min({a, b, (a + b) / 4});
}

int main() {
    ios::sync_with_stdio(false); // Fast I/O
    cin.tie(nullptr);

    long long n;
    cin >> n;

    vector<long long> a(n), b(n);

    for (long long i = 0; i < n; i++) {
        cin >> a[i] >> b[i]; // Read number of members of type a and b
    }

    for (long long i = 0; i < n; i++) {
        cout << maxTeamPairs(a[i], b[i]) << "\n"; // Output max valid pairs
    }

    return 0;
}
