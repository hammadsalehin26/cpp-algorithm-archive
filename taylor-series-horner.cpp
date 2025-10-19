//=====================================================================
// Program: Taylor Series Approximation Using Horner's Rule
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program computes e^x using Taylor series with Horner’s Rule:
//         e^x ≈ 1 + x/1! + x^2/2! + ... + x^n/n!
//
//     Horner's Rule rearranges the series to reduce multiplications:
//         e^x = 1 + x/n * (1 + x/(n-1) * (... (1 + x/1) ...))
//
//     Recursion is used with a static variable to accumulate result.
//
//     Input: x = exponent, n = number of terms
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — each term computed once
//     Space Complexity : O(n) — recursion stack depth
//---------------------------------------------------------------------

#include <iostream>
#include <iomanip>
using namespace std;

//---------------------------------------------------------------------
// Function: taylorHorner(int x, int n)
// Purpose : Compute e^x using Horner's Rule recursively
//---------------------------------------------------------------------
double taylorHorner(int x, int n) {
    static double s = 1.0; // Accumulator for Horner's evaluation
    if (n == 0)
        return s;           // Base case: final accumulated result

    s = 1 + (x * s) / n;   // Recursive computation using Horner’s Rule
    return taylorHorner(x, n - 1);
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point demonstrating Horner's Rule Taylor Series
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x = 2;   // Exponent
    int n = 10;  // Number of terms for approximation

    double result = taylorHorner(x, n);

    cout << fixed << setprecision(10); // Control floating-point precision
    cout << "e^" << x << " ≈ " << result << endl;

    return 0; // Successful termination
}
