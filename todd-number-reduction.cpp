/**
 * @file todd_number_reduction.cpp
 * @brief Computes Todd's number reduction efficiently.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem:
 * - Given two integers n and k.
 * - Repeat k times:
 *     - If n % 10 != 0, subtract 1 from n.
 *     - Else, divide n by 10.
 * - Return the final value of n.
 * -----------------------------------------------------------------------------
 * Constraints:
 * - 2 <= n <= 10^9
 * - 1 <= k <= 50
 * -----------------------------------------------------------------------------
 * Time Complexity: O(k) (k <= 50, practically constant)
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Performs Todd's number reduction.
 * @param n Initial number.
 * @param k Number of operations.
 * @return Final number after k operations.
 */
int toddNumberReduction(int n, int k) {
    if (n < 2 || n > 1e9 || k < 1 || k > 50) {
        cerr << "Invalid input constraints.\n";
        exit(EXIT_FAILURE);
    }

    while (k--) {
        if (n % 10 != 0)
            --n;       // Subtract 1 if last digit is non-zero
        else
            n /= 10;   // Otherwise divide by 10
    }
    return n;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    cout << toddNumberReduction(n, k) << "\n";

    return 0;
}
