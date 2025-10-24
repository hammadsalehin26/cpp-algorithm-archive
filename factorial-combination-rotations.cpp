#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Factorial, Combinations, and Digit Rotations
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Computes factorials efficiently for small n
 *  - Computes combinations using nCr formula
 *  - Performs digit rotations of a given term
 *  - Optimized for minimal time and space complexity
 */

// Efficient factorial using iterative approach
long long factorial(long long n) {
    long long f = 1;
    for (long long i = 1; i <= n; i++) {
        f *= i;
    }
    return f;
}

// Compute combination nCr
long long nCr(long long n, long long r) {
    if (r > n) return 0;
    return factorial(n) / (factorial(r) * factorial(n - r));
}

// Rotate digits of a number to the right by 1 position
long long rotateDigits(long long num, int digits) {
    long long lastDigit = num % 10;
    num /= 10;
    return lastDigit * pow(10, digits - 1) + num;
}

int main() {
    long long n, term;
    cout << "Enter the number of elements (n): ";
    cin >> n;
    cout << "Enter the term to rotate: ";
    cin >> term;

    // Calculate combination nC1 as an example (can change r if needed)
    long long comb = nCr(n, 1);
    cout << "Number of combinations possible (nC1): " << comb << endl;

    // Count number of digits in term
    int numDigits = log10(term) + 1;
    long long rotated = term;

    cout << "Digit rotations: ";
    for (int i = 0; i < numDigits; i++) {
        rotated = rotateDigits(rotated, numDigits);
        cout << rotated << " ";
    }
    cout << endl;

    return 0;
}
