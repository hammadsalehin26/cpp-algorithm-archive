/*
    Project: Strong Number Checker
    Repository: strong-number-checker
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Checks whether a given number is a Strong Number.
        A Strong Number is a number whose sum of factorials of its digits equals the number itself.
        Optimized for minimal time and space complexity.
*/

#include <bits/stdc++.h>
using namespace std;

// Precompute factorials for digits 0-9 to avoid repeated computation
const int FACT[10] = {1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880};

/**
 * Checks if a number is a Strong Number
 * @param n The number to check
 * @return true if strong number, false otherwise
 */
bool isStrongNumber(int n) {
    int sum = 0;
    int temp = n;

    // Sum factorials of digits
    while (temp > 0) {
        int digit = temp % 10;
        sum += FACT[digit];
        temp /= 10;
    }

    return sum == n;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (isStrongNumber(n)) {
        cout << n << " is a Strong Number!\n";
    } else {
        cout << n << " is NOT a Strong Number!\n";
    }

    return 0;
}
