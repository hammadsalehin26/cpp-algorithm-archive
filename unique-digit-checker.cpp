/**
 * @file unique_digit_checker.cpp
 * @brief Checks if all digits of an integer are unique using bit manipulation.
 *
 * Developed with algorithmic rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * 🧠 Problem Definition:
 * Given an integer n, determine whether all digits in n are unique.
 * Returns true if unique, false otherwise.
 *
 * -----------------------------------------------------------------------------
 * Algorithm (Bitmasking for efficiency):
 * 1. Initialize an integer mask = 0.
 * 2. Extract each digit from the number.
 * 3. If the bit corresponding to the digit is already set in mask, return false.
 * 4. Otherwise, set the bit in mask and continue.
 * 5. If all digits processed without conflict, return true.
 *
 * Time Complexity  : O(d)  (d = number of digits)
 * Space Complexity : O(1)  (single integer mask)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Checks if the digits of n are all unique.
 * 
 * @param n Input integer
 * @return true  if all digits are unique
 * @return false if any digit is repeated
 */
bool uniqueDigits(int n) {
    int mask = 0; // Bitmask to track digits 0-9
    n = abs(n);   // Handle negative numbers

    if (n == 0) return true; // 0 has only one digit

    while (n > 0) {
        int digit = n % 10;

        // Check if the digit has already been seen
        if (mask & (1 << digit)) {
            return false; // Duplicate found
        }

        mask |= (1 << digit); // Mark digit as seen
        n /= 10;              // Move to next digit
    }

    return true; // All digits are unique
}

/**
 * @brief Entry point for demonstration.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (uniqueDigits(num)) {
        cout << "It is a Unique Number!!\n";
    } else {
        cout << "It is not a Unique Number!!\n";
    }

    return 0;
}
