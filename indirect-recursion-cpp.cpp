//=====================================================================
// Program: Indirect Recursion Demonstration (C++ Optimized Edition)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates *Indirect Recursion* — a scenario where
//     two or more functions call each other in a cyclic pattern.
//
//     Here:
//         funA() → calls → funB()
//         funB() → calls → funA()
//     This mutual invocation continues until the base conditions stop it.
//
// Example Execution for n = 20:
//     funA(20) → prints 20 → calls funB(19)
//     funB(19) → prints 19 → calls funA(9)
//     funA(9)  → prints 9  → calls funB(8)
//     funB(8)  → prints 8  → calls funA(4)
//     funA(4)  → prints 4  → calls funB(3)
//     funB(3)  → prints 3  → calls funA(1)
//     funA(1)  → prints 1  → terminates (no further recursive call)
//
// Output: 20 19 9 8 4 3 1
//---------------------------------------------------------------------
// Performance & Complexity Analysis:
//     • Time Complexity  : O(log n)
//           Since n is halved on each funB() → funA() cycle.
//     • Space Complexity : O(log n)
//           Stack depth corresponds to the recursive call chain depth.
//
// Optimization Insight:
//     - Indirect recursion can be optimized by ensuring tight base
//       conditions and integer division to reduce recursive depth.
//     - Equivalent iterative solutions exist, but this demonstrates
//       inter-function recursion mechanics elegantly.
//---------------------------------------------------------------------

#include <iostream>   // Modern C++ I/O
using namespace std;

//---------------------------------------------------------------------
// Forward declaration of funB() to allow mutual recursion
//---------------------------------------------------------------------
void funB(int n);

//---------------------------------------------------------------------
// Function: funA(int n)
// Purpose : First function in the indirect recursion cycle.
// Mechanism:
//     - Prints the current value of n.
//     - Calls funB(n - 1) if n > 0.
//---------------------------------------------------------------------
void funA(int n) {
    if (n > 0) {
        cout << n << " ";  // Operation before recursive transition
        funB(n - 1);       // Transfer control to funB
    }
}

//---------------------------------------------------------------------
// Function: funB(int n)
// Purpose : Second function in the recursion cycle.
// Mechanism:
//     - Prints n if n > 1.
//     - Calls funA(n / 2), reducing input size logarithmically.
//---------------------------------------------------------------------
void funB(int n) {
    if (n > 1) {
        cout << n << " ";  // Operation before recursive transition
        funA(n / 2);       // Transfer control to funA
    }
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point demonstrating indirect recursion.
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false); // Optimize I/O operations
    cin.tie(nullptr);            // Prevent output flushing delays

    int x = 20;   // Initial input (modifiable)
    funA(x);      // Start recursion cycle

    cout << endl; // Clean output formatting
    return 0;     // Successful program termination
}
