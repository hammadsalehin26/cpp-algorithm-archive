//=====================================================================
// Program: Taylor Series Demonstration (Recursive with Static Variables)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program calculates e^x using the Taylor series expansion:
//         e^x = 1 + x/1! + x^2/2! + x^3/3! + ... + x^n/n!
//
//     Recursion is used with static variables to store intermediate
//     powers (x^n) and factorials (n!) to avoid repeated computation.
//
//     Input: x = exponent, n = number of terms
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — each term computed once
//     Space Complexity : O(n) — recursion stack depth
//---------------------------------------------------------------------

#include <iostream>
#include <iomanip> // For fixed and setprecision
using namespace std;

//---------------------------------------------------------------------
// Function: taylorSeriesStatic(int x, int n)
// Purpose : Compute e^x recursively using static variables
//---------------------------------------------------------------------
double taylorSeriesStatic(int x, int n) {
    static double power = 1;     // Accumulates x^i
    static double factorial = 1; // Accumulates i!
    
    if (n == 0)
        return 1; // Base case: first term = 1

    double result = taylorSeriesStatic(x, n - 1); // Recursion for previous term
    power *= x;        // Update x^n
    factorial *= n;    // Update n!
    return result + power / factorial; // Add current term
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point demonstrating Taylor series approximation
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x = 4;   // Exponent
    int n = 15;  // Number of terms for approximation

    double result = taylorSeriesStatic(x, n);

    cout << fixed << setprecision(10); // Control precision
    cout << "e^" << x << " ≈ " << result << endl;

    return 0; // Successful termination
}
