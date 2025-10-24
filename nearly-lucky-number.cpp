/**
 * @file nearly_lucky_number.cpp
 * @brief Checks if a number is "Nearly Lucky" in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * A number is "nearly lucky" if the count of digits 4 or 7 in it is
 * either 4 or 7. This program efficiently counts lucky digits and checks
 * the condition in O(log n) time and O(1) space.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(log n) — number of digits in n
 * Space : O(1) — constant extra memory
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Checks if the given number is nearly lucky.
 * @param n Input number
 */
void isNearlyLucky(long long n) {
    int luckyDigitCount = 0;

    while (n > 0) {
        int digit = n % 10;
        if (digit == 4 || digit == 7) {
            luckyDigitCount++;
        }
        n /= 10;
    }

    // A number is nearly lucky if the count of lucky digits is 4 or 7
    if (luckyDigitCount == 4 || luckyDigitCount == 7) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cout << "Enter a number: ";
    cin >> n;

    isNearlyLucky(n);

    cout << "\n[Execution Complete — Nearly Lucky Number Checker by Hammad Salehin]\n";
    return 0;
}
