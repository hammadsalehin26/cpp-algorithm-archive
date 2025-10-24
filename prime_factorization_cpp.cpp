#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Prime Factorization Finder
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Computes and prints all prime factors of a given integer.
 *   Optimized to check divisibility up to sqrt(n) for efficiency.
 * Time Complexity: O(sqrt(n)) for factorization
 * Space Complexity: O(1) - no extra storage used
 */

// Function to check if a number is prime
bool isPrime(int n) {
    if (n <= 1) return false;           // 0 and 1 are not prime
    if (n <= 3) return true;            // 2 and 3 are prime
    if (n % 2 == 0 || n % 3 == 0) return false; // multiples of 2 and 3 are not prime

    // Check divisibility from 5 to sqrt(n) with step of 6 (6k ± 1 optimization)
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n <= 1) {
        cout << "No prime factors for numbers <= 1." << endl;
        return 0;
    }

    cout << "Prime factors of " << n << ": ";

    // Factor out 2 and 3 first
    while (n % 2 == 0) {
        cout << 2 << " ";
        n /= 2;
    }
    while (n % 3 == 0) {
        cout << 3 << " ";
        n /= 3;
    }

    // Factor remaining primes using 6k ± 1 rule
    for (int i = 5; i * i <= n; i += 6) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
        while (n % (i + 2) == 0) {
            cout << (i + 2) << " ";
            n /= (i + 2);
        }
    }

    // If n is still greater than 1, it is a prime
    if (n > 1) {
        cout << n;
    }

    cout << endl;
    return 0;
}