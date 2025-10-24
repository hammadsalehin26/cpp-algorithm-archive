#include <iostream>
using namespace std;

/*
  Efficient Iterative Exponentiation in C++
  - Computes base^power using binary exponentiation
  - Time Complexity: O(log n)
  - Space Complexity: O(1)
  - Robust, readable, and suitable for technical demonstrations
  Author: Technical style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Iterative binary exponentiation function
long long fastPower(int base, int exponent) {
    long long result = 1;
    long long b = base; // Use long long to prevent overflow for large numbers

    while (exponent > 0) {
        if (exponent % 2 == 1) { // If exponent is odd
            result *= b;
        }
        b *= b;          // Square the base
        exponent /= 2;   // Reduce exponent by half
    }

    return result;
}

int main() {
    int base, exponent;
    cout << "Enter the base of the exponent: ";
    cin >> base;
    cout << "Enter the power of the exponent: ";
    cin >> exponent;

    if (exponent < 0) {
        cout << "Negative exponents not handled in this implementation." << endl;
        return 0;
    }

    cout << "The value of the exponent: " << fastPower(base, exponent) << endl;

    return 0;
}
