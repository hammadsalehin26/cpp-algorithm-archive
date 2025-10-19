//=====================================================================
// Program: Power Function Demonstration (Fast Exponentiation)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program calculates m^n (m raised to the power n) using two methods:
//       1. Naive Recursive Approach (O(n))
//       2. Optimized Fast Exponentiation (Exponentiation by Squaring, O(log n))
//
//     Fast Exponentiation reduces recursive calls by halving the exponent
//     and multiplying strategically based on whether the exponent is even or odd.
//---------------------------------------------------------------------
// Complexity Analysis:
//     1. Naive recursion: Time O(n), Space O(n)
//     2. Fast exponentiation: Time O(log n), Space O(log n) due to recursion stack
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Function: powerNaive(int m, int n)
// Purpose : Compute m^n using naive recursion
//---------------------------------------------------------------------
long long powerNaive(int m, int n) {
    if (n == 0)
        return 1;                 // Base case: any number ^ 0 = 1
    return m * powerNaive(m, n - 1); // Multiply recursively
}

//---------------------------------------------------------------------
// Function: powerFast(int m, int n)
// Purpose : Compute m^n using Exponentiation by Squaring (optimized)
// Mechanism:
//     - If n == 0 → return 1
//     - If n is even → (m^2)^(n/2)
//     - If n is odd  → m * (m^2)^((n-1)/2)
// Complexity:
//     Time O(log n), Space O(log n) due to recursion stack
//---------------------------------------------------------------------
long long powerFast(int m, int n) {
    if (n == 0)
        return 1;                 // Base case

    if (n % 2 == 0)
        return powerFast(m * m, n / 2);      // Even exponent
    else
        return m * powerFast(m * m, (n - 1) / 2); // Odd exponent
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate both naive and fast power functions
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false); // Optimize I/O
    cin.tie(nullptr);

    int m = 9;   // Base
    int n = 3;   // Exponent

    // Optimized fast exponentiation
    long long resultFast = powerFast(m, n);
    cout << "Fast Exponentiation: " << resultFast << endl;

    // Naive recursion (educational demonstration)
    long long resultNaive = powerNaive(m, n);
    cout << "Naive Recursion: " << resultNaive << endl;

    return 0; // Successful termination
}
