/**
 * @file binary_string_xor.cpp
 * @brief Computes the bitwise XOR of two equal-length binary strings.
 *
 * Developed with algorithmic rigor and precision by a student from Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * 🧠 Problem Definition:
 * Given two binary strings `a` and `b` of the same length, generate a string
 * `str` such that each character is:
 *    - '1' if the corresponding bits differ
 *    - '0' if the corresponding bits are the same
 *
 * Essentially, str[i] = a[i] XOR b[i]
 *
 * -----------------------------------------------------------------------------
 * Time Complexity  : O(n)
 * Space Complexity : O(n) (output string only)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the XOR string of two binary strings.
 * 
 * @param a First binary string
 * @param b Second binary string
 * @return string Resulting XOR string
 */
string binaryXOR(const string &a, const string &b) {
    int n = a.size();
    string result(n, '0');  // Pre-allocate for O(n) efficiency

    for (int i = 0; i < n; ++i) {
        if (a[i] != b[i]) {
            result[i] = '1';
        }
    }

    return result;
}

/**
 * @brief Entry point for demonstration.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b;
    cout << "Enter first binary string: ";
    cin >> a;
    cout << "Enter second binary string: ";
    cin >> b;

    // Validate input lengths
    if (a.size() != b.size()) {
        cerr << "Error: Strings must have equal length.\n";
        return 1;
    }

    string xorResult = binaryXOR(a, b);

    cout << "XOR result: " << xorResult << '\n';

    return 0;
}
