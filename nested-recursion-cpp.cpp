//=====================================================================
// Program: Nested Recursion Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates *Nested Recursion*, where a function
//     calls itself with the result of another self-call.
//
//     Mathematical Concept:
//     --------------------------------------------------------------
//     - For a function defined as:
//           fun(n) = n-10, if n > 100
//           fun(n) = fun(fun(n + 11)), if n <= 100
//     - Example: fun(95) resolves through a nested chain of recursive calls
//       until it reaches the base case (n > 100).
//
//     This specific example is known as the **McCarthy 91 Function**,
//     which always returns 91 for n ≤ 100.
//---------------------------------------------------------------------
// Performance & Complexity Analysis:
//     • Time Complexity  : O(n) in practical terms, but technically
//       each recursive call may trigger another nested call.  
//     • Space Complexity : O(depth of recursion), here ≤ O(n).
//
// Optimization Insight:
//     - Iterative equivalents exist, but nested recursion is instructive
//       for understanding call stack behavior and recursion unfolding.
//=====================================================================

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Demonstrate nested recursion (McCarthy 91 function)
// Mechanism:
//     - Base Case: If n > 100, return n - 10
//     - Recursive Case: Call fun(fun(n + 11)), forming a nested call chain
//---------------------------------------------------------------------
int fun(int n) {
    if (n > 100)
        return n - 10;          // Base case
    else
        return fun(fun(n + 11)); // Nested recursive call
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point demonstrating nested recursion.
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false); // Optimize I/O
    cin.tie(nullptr);            // Prevent flushing delays

    int result = fun(95);        // Input demonstration
    cout << result << endl;      // Expected output: 91 (McCarthy 91 function)

    return 0;                    // Successful termination
}
