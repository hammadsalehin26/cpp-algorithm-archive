#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Team Problem Solver Counter
 * -------------------------------------
 * Purpose:
 *   - Count the number of problems solved by at least two members of a three-member team.
 *   - Each problem is represented by three integers (p, v, t) indicating whether each member solved it (1) or not (0).
 *   - A problem is counted if at least two members solved it.
 *
 * Constraints:
 *   - Number of problems: 1 <= n <= 1000
 *
 * Time Complexity: O(n) - Single pass through all problems
 * Space Complexity: O(1) - Constant extra space
 * Institution: Jadavpur University
 */

int main() {
    int n;      // Number of problems
    cin >> n;

    // Validate input to stay within problem constraints
    if (n < 1 || n > 1000) {
        cerr << "Invalid number of problems!" << endl;
        return 1; // Exit gracefully
    }

    int count = 0; // Counter for problems solved by at least two members

    while (n--) {
        int p, v, t;
        cin >> p >> v >> t; // Input: 0 or 1 for each member

        // Check if at least two members solved the problem
        if (p + v + t >= 2) {
            count++;
        }
    }

    cout << count << endl; // Output the result

    return 0;
}
