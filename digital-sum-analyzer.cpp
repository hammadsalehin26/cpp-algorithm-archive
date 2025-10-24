/**
 * @file digital_sum_analyzer.cpp
 * @brief Optimized algorithm for modular digital sequence sum validation (divisibility by 3).
 * 
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Given a sequence where:
 *   N[0] = d0,  N[1] = d1,
 *   N[i] = (N[i-1] + N[i-2]) % 10  for i ≥ 2
 * 
 * The task is to determine whether the total sum of the first K digits 
 * is divisible by 3, without constructing the full sequence.
 * 
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) per test case
 * Space : O(1)
 * 
 * @Key Insight
 * The recurrence pattern (mod 10) repeats every 4 terms after the first few elements.
 * By leveraging this cycle and using modular arithmetic, we avoid linear iteration.
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the digital sum sequence efficiently using modular arithmetic.
 * 
 * @param K  Total number of digits in sequence.
 * @param d0 First digit.
 * @param d1 Second digit.
 * @return The total sum of digits modulo 3 (used for divisibility check).
 * 
 * @note This approach uses arithmetic cycle properties of (mod 10) addition.
 */
long long genSumDig(long long K, long long d0, long long d1) noexcept {
    // Initial partial sum of first two digits
    long long sum = d0 + d1;

    // If sequence length <= 2, directly return sum
    if (K <= 2) return sum;

    // Third digit derived from recurrence relation
    long long d2 = (d0 + d1) % 10;
    sum += d2;

    // Precompute repeating block contributions
    long long patternSum = ((2 * (d0 + d1)) % 10 +
                            (4 * (d0 + d1)) % 10 +
                            (8 * (d0 + d1)) % 10 +
                            (6 * (d0 + d1)) % 10);

    // Effective remaining digits after first 3
    long long remainingDigits = K - 3;

    // Count how many full 4-cycles fit
    long long fullBlocks = remainingDigits / 4;

    // Add the full block contributions
    sum += fullBlocks * patternSum;

    // Handle leftover digits beyond full blocks
    long long partialSum = 0;
    long long multiplier = 2;
    for (int i = 0; i < remainingDigits % 4; i++) {
        partialSum += ((multiplier * (d0 + d1)) % 10);
        multiplier = (multiplier * 2) % 10;
    }
    sum += partialSum;

    return sum;
}

/**
 * @brief Driver function — reads test cases, processes each efficiently.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    vector<long long> K(n), d0(n), d1(n);
    for (int i = 0; i < n; i++) {
        cin >> K[i] >> d0[i] >> d1[i];
    }

    for (int i = 0; i < n; i++) {
        long long totalSum = genSumDig(K[i], d0[i], d1[i]);
        if (totalSum % 3 == 0)
            cout << "TRUE\n";   // Divisible by 3
        else
            cout << "FALSE\n";  // Not divisible by 3
    }

    cout << "\n[Execution Complete — Digital Sum Analyzer by Hammad Salehin]\n";
    return 0;
}
