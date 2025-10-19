//=====================================================================
// Program: Sum of N Natural Numbers
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates multiple methods to calculate the sum
//     of first N natural numbers:
//       1. Recursive Approach
//       2. Iterative Approach
//       3. Formula-based (Most Optimized)
//---------------------------------------------------------------------
// Complexity Analysis:
//     1. Recursive: Time O(n), Space O(n) due to call stack
//     2. Iterative: Time O(n), Space O(1)
//     3. Formula:   Time O(1), Space O(1)
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Function: sumRecursive(int n)
// Purpose : Calculate sum of first n natural numbers recursively
//---------------------------------------------------------------------
int sumRecursive(int n) {
    if (n == 0)
        return 0;             // Base case: sum of 0 numbers is 0
    return sumRecursive(n - 1) + n; // Recursive accumulation
}

//---------------------------------------------------------------------
// Function: sumIterative(int n)
// Purpose : Calculate sum of first n natural numbers iteratively
//---------------------------------------------------------------------
int sumIterative(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++)
        sum += i;             // Accumulate sum iteratively
    return sum;
}

//---------------------------------------------------------------------
// Function: sumFormula(int n)
// Purpose : Calculate sum of first n natural numbers using formula
// Formula : sum = n * (n + 1) / 2
// Optimal: O(1) time and O(1) space
//---------------------------------------------------------------------
int sumFormula(int n) {
    return n * (n + 1) / 2;
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate all three methods
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false); // Optimize I/O
    cin.tie(nullptr);

    int n = 5; // Example input

    // Recursive method
    int rRecursive = sumRecursive(n);
    cout << "Recursive Sum: " << rRecursive << endl;

    // Iterative method
    int rIterative = sumIterative(n);
    cout << "Iterative Sum: " << rIterative << endl;

    // Formula-based method
    int rFormula = sumFormula(n);
    cout << "Formula-based Sum: " << rFormula << endl;

    return 0;
}
