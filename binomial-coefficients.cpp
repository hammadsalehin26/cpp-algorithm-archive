/**
 * @file binomial_coefficients.cpp
 * @brief Efficient computation of nCr (binomial coefficient) in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Computes the number of ways to choose r elements from n elements (nCr).
 * This implementation uses an iterative multiplicative formula for optimal
 * performance and minimal space usage.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(r) — single loop up to min(r, n-r)
 * Space : O(1) — constant extra memory
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes nCr using iterative multiplicative formula.
 * @param n Total number of elements
 * @param r Number of elements to choose
 * @return Binomial coefficient nCr
 */
long long nCr(int n, int r) {
    // Handle edge cases
    if (r < 0 || r > n) return 0;
    if (r == 0 || r == n) return 1;

    // Take advantage of symmetry: nCr == nC(n-r)
    r = min(r, n - r);

    long long res = 1;
    for (int i = 1; i <= r; ++i) {
        res *= n - r + i;
        res /= i;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, r;
    cout << "Enter n and r: ";
    cin >> n >> r;

    long long result = nCr(n, r);
    cout << "nCr(" << n << "," << r << ") = " << result << "\n";

    cout << "\n[Execution Complete — Binomial Coefficient by Hammad Salehin]\n";
    return 0;
}
