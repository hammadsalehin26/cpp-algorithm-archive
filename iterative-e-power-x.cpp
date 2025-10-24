#include <iostream>
using namespace std;

/*
 * Program: Iterative Computation of e^x using Series Expansion
 * ------------------------------------------------------------
 * Purpose:
 *  - Compute e^x using n terms of its Taylor series:
 *      e^x = 1 + x/1! + x^2/2! + ... + x^n/n!
 *  - Iterative approach avoids recursion and reduces space complexity to O(1)
 *
 * Time Complexity: O(n) - Single loop over terms
 * Space Complexity: O(1) - Constant extra variables
 * Institution: Jadavpur University
 */

double ePower(double x, int n) {
    double s = 1.0;      // Accumulator for sum of series
    double num = 1.0;    // Numerator x^i
    double den = 1.0;    // Denominator i! 

    for(int i = 1; i <= n; i++) {
        num *= x;         // Compute x^i iteratively
        den *= i;         // Compute i! iteratively
        s += num / den;   // Add current term to sum
    }

    return s;
}

int main() {
    double x = 1.0;  // Exponent value
    int n = 10;      // Number of terms for approximation

    cout << "Approximation of e^" << x << " using " << n << " terms: ";
    cout << ePower(x, n) << endl;

    return 0;
}
