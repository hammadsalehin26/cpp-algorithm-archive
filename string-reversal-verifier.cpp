/**
 * @file string_reversal_verifier.cpp
 * @brief Optimized in-place verification for reverse string equivalence.
 *
 * Developed with algorithmic finesse and clarity by a student of Jadavpur University.
 *
 * Core Objective:
 *   Check whether string `t` is the exact reverse of string `s`,
 *   using optimal time and constant auxiliary space.
 *
 * Time Complexity: O(n) — One linear pass through both strings.
 * Space Complexity: O(1) — In-place comparison, no new string created.
 *
 * Design Philosophy:
 *   - Avoid redundant allocations (no copy of reversed string).
 *   - Use symmetric two-pointer traversal for minimal memory footprint.
 *   - Achieve robustness and precision via clean logic and validation.
 */

#include <iostream>
#include <string>
using namespace std;

/**
 * @brief Checks whether string `b` is the reverse of string `a`.
 * 
 * @param a Input string.
 * @param b Candidate reversed string.
 * @return true if `b` is reverse of `a`, false otherwise.
 */
bool isReverse(const string& a, const string& b)
{
    // Early rejection if lengths differ — reverse must have identical length
    if (a.size() != b.size())
        return false;

    // Two-pointer approach: front of `a` ↔ back of `b`
    for (size_t i = 0, j = b.size() - 1; i < a.size(); ++i, --j)
    {
        if (a[i] != b[j])
            return false; // Mismatch found → not reverse
    }

    return true; // All characters matched symmetrically
}

/**
 * @brief Entry point demonstrating efficient reverse verification.
 *
 * Reads two space-separated strings and outputs:
 *   "YES" → if the second string is reverse of the first.
 *   "NO"  → otherwise.
 */
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, t;
    cin >> s >> t;

    cout << (isReverse(s, t) ? "YES" : "NO");

    return 0;
}
