#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Circular Prime Number Checker
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Features:
 *  - Checks if a given number is prime
 *  - Checks if a number is a circular prime
 *    (all rotations of its digits are prime)
 *
 * Optimized for minimal time and space complexity.
 */

// Efficient primality check: O(sqrt(n))
bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

// Rotate digits of a number and check all rotations for primality
bool isCircularPrime(int n) {
    if (n < 2) return false;

    string s = to_string(n); // Convert number to string for easy rotations
    int len = s.length();

    for (int i = 0; i < len; i++) {
        int rotated = stoi(s);
        if (!isPrime(rotated)) return false;  // Early exit if any rotation is not prime
        rotate(s.begin(), s.begin() + 1, s.end()); // Circular shift by 1
    }
    return true;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (isCircularPrime(n)) {
        cout << n << " is a Circular Prime number!!" << endl;
    } else {
        cout << n << " is not a Circular Prime number!!" << endl;
    }

    return 0;
}
