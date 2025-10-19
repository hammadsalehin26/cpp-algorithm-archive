//=====================================================================
// Program: Taylor Series Demonstration (Using Static Variables)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program calculates e^x using the Taylor series expansion:
//         e^x = 1 + x/1! + x^2/2! + x^3/3! + ... + x^n/n!
//
//     The function uses recursion with static variables to store
//     intermediate powers and factorials, avoiding recomputation.
//
//     Input: x = value, n = number of terms for approximation
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — Each term is computed once
//     Space Complexity : O(n) — Recursion stack depth
// Optimization Insight:
//     - Static variables preserve intermediate results across recursive calls
//     - Avoids repeated computation of powers and factorials
//---------------------------------------------------------------------

#include <iostream>
#include <iomanip> // For fixed and setprecision
using namespace std;

//---------------------------------------------------------------------
// Function: taylorSeries(int x, int n)
// Purpose : Compute e^x using recursive Taylor series expansion
// Mechanism:
//     - p : current power of x (x^n)
//     - f : current factorial (n!)
//     - r : result of previous terms
//---------------------------------------------------------------------
double taylorSeries(int x, int n) {
    static double p = 1; // Power accumulator (x^n)
    static double f = 1; // Factorial accumulator (n!)
    
    if (n == 0)
        return 1;          // Base case: first term = 1

    double r = taylorSeries(x, n - 1); // Recursive call for previous term
    p = p * x;                          // Update power: x^n
    f = f * n;                          // Update factorial: n!
    return r + p / f;                   // Add current term to result
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point demonstrating Taylor series approximation
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x = 4;      // Value for e^x
    int n = 15;     // Number of terms for approximation

    double result = taylorSeries(x, n);

    cout << fixed << setprecision(10); // Precision for floating-point output
    cout << "e^" << x << " ≈ " << result << endl;

    return 0;       // Successful termination
}
