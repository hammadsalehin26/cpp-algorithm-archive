//=====================================================================
// Program: Global Variable Behavior in Recursion (Optimized Demonstration)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
// Description:
//     This program illustrates how *global variables* interact with
//     recursive function calls in C++.
//
//     Conceptual Insight:
//     --------------------------------------------------------------
//     - A global variable is accessible to all functions within the
//       translation unit (source file).
//     - In recursion, each invocation of the recursive function
//       accesses and modifies the same global variable instance.
//     - This results in cumulative state changes persisting across
//       both recursive depth and multiple invocations of the function.
//
//     Optimization Insight:
//     --------------------------------------------------------------
//     The computational flow cannot be reduced below O(n) time, as
//     each level of recursion executes once. However, the recursion
//     itself can be conceptually replaced by an iterative mechanism
//     for constant-space efficiency, achieving O(1) stack usage.
//=====================================================================

#include <iostream>   // Modern C++ I/O library
using namespace std;

//---------------------------------------------------------------------
// Global Variable Declaration
// Purpose : Shared across all recursive invocations.
// Lifetime: Exists for the entire duration of the program.
// Scope   : File-level (accessible by all functions below).
//---------------------------------------------------------------------
int x = 0;   // Global counter variable

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Demonstrates the effect of a global variable in recursion.
// Mechanism:
//     - Each call increments global 'x'.
//     - The recursive chain accumulates 'x' values while unwinding.
//     - Once recursion completes, 'x' retains its final value.
//
// Example Execution Trace:
//     Call chain for n=5
//         fun(5) → fun(4) → fun(3) → fun(2) → fun(1) → fun(0)
//     x evolution: 1, 2, 3, 4, 5
//     Return sum: (0 + 5 + 4 + 3 + 2 + 1) = 15
//
// On the second invocation, since x retains its final value (5),
// it continues incrementing from 6 onward.
//---------------------------------------------------------------------
int fun(int n) {
    if (n > 0) {
        x++;                        // Modify shared global variable
        return fun(n - 1) + x;      // Recursive call + accumulate current x
    }
    return 0;                       // Base condition (termination)
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point for execution.
// Demonstration:
//     - Calls fun() twice to show that global 'x' persists between
//       different invocations (not reinitialized automatically).
// Complexity Analysis:
//     Time Complexity  : O(n) — Linear recursive depth.
//     Space Complexity : O(n) — Stack frames (can be made O(1) iteratively).
//---------------------------------------------------------------------
int main() {
    int result;

    result = fun(5);   // First invocation: x starts from 0
    cout << result << endl;  // Expected output: 15

    result = fun(5);   // Second invocation: x continues from previous value (5)
    cout << result << endl;  // Expected output: 40

    return 0;          // Program completed successfully
}
