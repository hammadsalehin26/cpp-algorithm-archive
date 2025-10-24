#include <iostream>
using namespace std;

/*
 * Program: Efficient Computation of e^x using Horner's Rule
 * ---------------------------------------------------------
 * Purpose:
 *  - Compute the value of e^x using n terms of series expansion efficiently.
 *  - Formula: e^x = 1 + x/1 * (1 + x/2 * (1 + x/3 * (...)))
 *  - Optimized for least time and space complexity
 *
 * Time Complexity: O(n) - Single traversal of terms
 * Space Complexity: O(n) - Recursive call stack
 * Institution: Jadavpur University
 */

// Recursive function to compute e^x using Horner's method
double ePower(double x, int n) {
    static double s = 1;  // Accumulator for Horner's method

    if (n == 0)
        return s;          // Base case: return accumulated sum

    s = 1 + x * s / n;     // Update sum using Horner's rule
    return ePower(x, n - 1); // Recurse with n-1
}

int main() {
    double x = 1;          // Value of exponent
    int n = 10;            // Number of terms for approximation

    cout << "Approximation of e^" << x << " using " << n << " terms: ";
    cout << ePower(x, n) << endl;

    return 0;
}
