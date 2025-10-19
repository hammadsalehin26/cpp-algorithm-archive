//=====================================================================
// Program: Combination Formula Demonstration (nCr)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program calculates the number of combinations (nCr), i.e.,
//     the number of ways to choose r items from n items without order.
//
//     Two methods are implemented:
//       1. Factorial Method: nCr = n! / (r! * (n-r)!) — simple but may overflow for large n
//       2. Pascal's Rule (Recursive): nCr = n-1Cr-1 + n-1Cr — elegant, demonstrates recursion
//
//     Optimized iterative computation using Pascal’s identity is preferred
//     for efficiency and to reduce space complexity.
//
//---------------------------------------------------------------------
// Complexity Analysis:
//     Factorial Method:
//         Time: O(n), Space: O(n) due to recursion (factorial)
//     Pascal's Recursive Method:
//         Time: O(2^n), Space: O(n) due to recursion stack
//     Optimized Iterative Pascal:
//         Time: O(r*(n-r)), Space: O(r) — most efficient
//---------------------------------------------------------------------

#include <iostream>
#include <vector>
using namespace std;

//---------------------------------------------------------------------
// Function: factorial(int n)
// Purpose : Compute factorial recursively
//---------------------------------------------------------------------
long long factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

//---------------------------------------------------------------------
// Function: nCrFactorial(int n, int r)
// Purpose : Compute nCr using factorial formula
//---------------------------------------------------------------------
long long nCrFactorial(int n, int r) {
    long long numerator = factorial(n);
    long long denominator = factorial(r) * factorial(n - r);
    return numerator / denominator;
}

//---------------------------------------------------------------------
// Function: nCrRecursive(int n, int r)
// Purpose : Compute nCr using Pascal's rule recursively
//---------------------------------------------------------------------
long long nCrRecursive(int n, int r) {
    if (r == 0 || n == r) return 1; // Base case
    return nCrRecursive(n - 1, r - 1) + nCrRecursive(n - 1, r);
}

//---------------------------------------------------------------------
// Function: nCrIterative(int n, int r)
// Purpose : Compute nCr efficiently using iterative Pascal's identity
//---------------------------------------------------------------------
long long nCrIterative(int n, int r) {
    if (r > n - r) r = n - r; // Take advantage of symmetry
    vector<long long> C(r + 1, 0);
    C[0] = 1; // nC0 is always 1

    for (int i = 1; i <= n; i++) {
        for (int j = min(i, r); j > 0; j--) {
            C[j] = C[j] + C[j - 1]; // Build combination using previous row
        }
    }

    return C[r];
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate all nCr computation methods
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 5, r = 3;

    // Recursive Pascal (educational)
    cout << "nCrRecursive(" << n << "," << r << ") = " << nCrRecursive(n, r) << endl;

    // Factorial method
    cout << "nCrFactorial(" << n << "," << r << ") = " << nCrFactorial(n, r) << endl;

    // Optimized iterative Pascal's method (preferred for efficiency)
    cout << "nCrIterative(" << n << "," << r << ") = " << nCrIterative(n, r) << endl;

    return 0;
}
