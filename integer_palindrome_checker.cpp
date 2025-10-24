/**
 * @file integer_palindrome_checker.cpp
 * @brief Efficiently checks whether a given integer is a palindrome.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * A palindrome number reads the same forwards and backwards.
 * This program reverses the digits of the number and compares it with the original number.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(log10(n)) — Depends on the number of digits in n
 * Space : O(1)        — Uses constant extra space
 */

#include <iostream>
using namespace std;

/**
 * @brief Returns the reverse of an integer
 * @param n Integer to reverse
 * @return Reversed integer
 */
int reverseNumber(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10; // Append last digit
        n /= 10;                 // Remove last digit
    }
    return rev;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    // Reverse the number
    int reversed = reverseNumber(num);

    // Check palindrome condition
    if (reversed == num)
        cout << "It is a Palindrome Number\n";
    else
        cout << "It is a Non-Palindrome Number\n";

    return 0;
}
