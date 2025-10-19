//=====================================================================
// Program: Factorial of N Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program calculates the factorial of a number N using
//     multiple approaches:
//       1. Recursive
//       2. Iterative
//
//     Factorial (n!) is defined as:
//       n! = 1, if n = 0
//       n! = n * (n-1)!, if n > 0
//---------------------------------------------------------------------
// Complexity Analysis:
//     Recursive: Time O(n), Space O(n) due to call stack
//     Iterative: Time O(n), Space O(1) - optimal
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Function: factorialRecursive(int n)
// Purpose : Calculate factorial using recursion
//---------------------------------------------------------------------
long long factorialRecursive(int n) {
    if (n == 0)
        return 1;                     // Base case: 0! = 1
    return n * factorialRecursive(n - 1); // Recursive accumulation
}

//---------------------------------------------------------------------
// Function: factorialIterative(int n)
// Purpose : Calculate factorial using iteration (O(1) space)
//---------------------------------------------------------------------
long long factorialIterative(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++)
        result *= i;                  // Iterative multiplication
    return result;
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate both recursive and iterative factorial calculations
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false); // Optimize I/O
    cin.tie(nullptr);            // Prevent flushing delays

    int n = 5;                   // Input number

    // Iterative factorial (preferred for large n)
    long long rIter = factorialIterative(n);
    cout << "Iterative Factorial of " << n << " is: " << rIter << endl;

    // Recursive factorial (educational demonstration)
    long long rRec = factorialRecursive(n);
    cout << "Recursive Factorial of " << n << " is: " << rRec << endl;

    return 0;                     // Successful program termination
}
