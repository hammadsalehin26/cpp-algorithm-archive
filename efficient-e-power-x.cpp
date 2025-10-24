#include <iostream>
using namespace std;

/*
 * Program: Efficient Computation of e^x using Recursion
 * -----------------------------------------------------
 * Purpose:
 *  - Compute the value of e^x using the series expansion:
 *      e^x = 1 + x/1! + x^2/2! + ... + x^n/n!
 *  - Demonstrates optimized recursion with static variables
 *  - Reduces repeated computation of powers and factorials
 *
 * Time Complexity: O(n) - Each term computed exactly once
 * Space Complexity: O(n) - Recursive call stack
 * Institution: Jadavpur University
 */

// Recursive function to calculate e^x up to n terms
double ePower(int x, int n) {
    static double power = 1;   // x^n accumulator
    static double fact = 1;    // n! accumulator

    if (n == 0)
        return 1;              // Base case: 0th term is 1

    double result = ePower(x, n - 1);  // Recursive call for previous term

    power *= x;                // Compute x^n incrementally
    fact *= n;                 // Compute n! incrementally

    return result + power / fact; // Add current term to result
}

int main() {
    int x = 3;                 // Value of exponent
    int n = 10;                // Number of terms for approximation

    cout << "Approximation of e^" << x << " using " << n << " terms: ";
    cout << ePower(x, n) << endl;

    return 0;
}
