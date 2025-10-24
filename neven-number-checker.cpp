/**
 * @file neven_number_checker.cpp
 * @brief Efficiently checks if a number is a "Neven Number" in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * A "Neven Number" is a number that is divisible by the sum of its digits.
 * This program calculates the digit sum in O(log n) time using integer
 * arithmetic and checks divisibility in O(1) time and O(1) space.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(log n) — one iteration per digit of n
 * Space : O(1) — constant memory
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the sum of digits of a number.
 * @param n Input number
 * @return Sum of digits
 */
int sumOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;  // Extract last digit and add to sum
        n /= 10;         // Remove last digit
    }
    return sum;
}

/**
 * @brief Checks if a number is a Neven Number.
 * @param n Input number
 * @return true if divisible by sum of digits, else false
 */
bool isNevenNumber(int n) {
    int digitSum = sumOfDigits(n);
    return (digitSum != 0 && n % digitSum == 0);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (isNevenNumber(n)) {
        cout << "It is a Neven Number!!\n";
    } else {
        cout << "It is not a Neven Number!!\n";
    }

    cout << "\n[Execution Complete — Neven Number Checker by Hammad Salehin]\n";
    return 0;
}
