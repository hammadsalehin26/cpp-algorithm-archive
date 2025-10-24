/*
 * Project: Automorphic Number Checker
 * Repository: automorphic-number-checker
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program checks if a given number is an Automorphic Number.
 * A number is Automorphic if its square ends with the number itself.
 *
 * Example:
 *   5 -> 25 (ends with 5) -> Automorphic
 *   76 -> 5776 (ends with 76) -> Automorphic
 *
 * Design Principles:
 *   - Time Complexity: O(log n) (depends on number of digits)
 *   - Space Complexity: O(1) (constant auxiliary variables)
 *   - Efficient modulus-based check avoids converting to string
 *   - Robust, readable, and professional-grade implementation
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long num;
    cout << "Enter a number: ";
    cin >> num;

    long long sq = num * num; // Compute square (avoid pow for integer)
    long long temp = num;
    long long val = 1;

    // Determine 10^d where d = number of digits in num
    while (temp > 0) {
        val *= 10;
        temp /= 10;
    }

    // Check last digits of square
    if (sq % val == num) {
        cout << "It is an Automorphic Number!!\n";
    } else {
        cout << "It is not an Automorphic Number!!\n";
    }

    return 0;
}
