//=====================================================================
// Program: Taylor Series Demonstration (Iterative Approach)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program approximates e^x using the Taylor series expansion:
//         e^x = 1 + x/1! + x^2/2! + x^3/3! + ... + x^n/n!
//
//     The iterative approach computes powers and factorials incrementally,
//     achieving O(n) time and O(1) space complexity.
//
//     Input: x = value of exponent, n = number of terms for approximation
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — each term computed once
//     Space Complexity : O(1) — only a few variables used
//---------------------------------------------------------------------

#include <iostream>
#include <iomanip> // For fixed and setprecision
using namespace std;

//---------------------------------------------------------------------
// Function: taylorSeriesIterative(int x, int n)
// Purpose : Compute e^x iteratively using Taylor series
//---------------------------------------------------------------------
double taylorSeriesIterative(int x, int n) {
    double sum = 1.0;      // Initialize sum with first term (1)
    double numerator = 1.0; // Tracks x^i
    double denominator = 1.0; // Tracks i!

    for (int i = 1; i <= n; i++) {
        numerator *= x;       // Compute x^i incrementally
        denominator *= i;     // Compute i! incrementally
        sum += numerator / denominator; // Add current term to sum
    }

    return sum;
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate iterative Taylor series approximation
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x = 1;  // Exponent value
    int n = 10; // Number of terms for approximation

    double result = taylorSeriesIterative(x, n);

    cout << fixed << setprecision(10); // Set precision for accurate output
    cout << "e^" << x << " ≈ " << result << endl;

    return 0; // Successful termination
}
