//=====================================================================
// Program: Static Variable Behavior in Recursion (Optimized Demonstration)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
// Description:
//     This program demonstrates how *static variables* behave within
//     recursive function calls in C++.
//
//     Key Concept:
//     --------------------------------------------------------------
//     - A static variable inside a function retains its value between
//       multiple calls, unlike automatic (local) variables.
//     - In recursion, this means all recursive invocations *share*
//       the same instance of the static variable.
//     - The result of `fun(5)` thus depends on the cumulative value
//       of 'x' across the call chain and persists across invocations.
//
//     Optimization Insight:
//     --------------------------------------------------------------
//     While recursion here is primarily illustrative, its behavior
//     can be replicated iteratively to minimize stack overhead and
//     achieve O(1) auxiliary space usage, preserving the same logic.
//=====================================================================

#include <iostream>   // Modern C++ input/output
using namespace std;

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Demonstrates static variable persistence in recursion.
// Mechanism:
//     - 'x' is declared static, so it persists across recursive calls
//       and across multiple invocations of 'fun' in main().
//     - Each call increments 'x' and returns the cumulative sum.
//
// Example Trace (Initial Run):
//     fun(5):
//        x=1 → fun(4)
//        x=2 → fun(3)
//        x=3 → fun(2)
//        x=4 → fun(1)
//        x=5 → fun(0) → return 0
//     Returns (0+5+4+3+2+1) = 15
//
// On second run, since x retains its previous value (5),
// the computation continues from x=6 upwards.
//---------------------------------------------------------------------
int fun(int n) {
    static int x = 0;   // Static variable shared across calls
    if (n > 0) {
        x++;            // Increment static variable (persists)
        return fun(n - 1) + x;  // Recursive call with cumulative return
    }
    return 0;           // Base case terminates recursion
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point for program execution.
// Notes   : Demonstrates static persistence by calling fun() twice.
// Complexity Analysis:
//     Time Complexity  : O(n) — Each recursive call executes once.
//     Space Complexity : O(n) — Recursive stack (unavoidable here).
//     Iterative Equivalent : Possible with O(1) space.
//---------------------------------------------------------------------
int main() {
    int result;

    result = fun(5);   // First call — initializes x and computes cumulative sum
    cout << result << endl;

    result = fun(5);   // Second call — continues from previous x value
    cout << result << endl;

    return 0;          // Exit with success
}
