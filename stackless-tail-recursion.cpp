//=====================================================================
// Program: Tail Recursion Optimized Equivalent (Iterative Approach)
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description:
//     This program demonstrates *tail recursion* — a recursion pattern
//     where the recursive call is the *last operation* in the function.
//
//     For an input integer n, the function prints numbers from n down
//     to 1. Here, we present the optimized *iterative equivalent*
//     achieving identical functionality with least space complexity.
//
//     Conceptual Insight:
//     --------------------------------------------------------------
//     Tail recursion allows compilers to perform *Tail Call Optimization*
//     (TCO), where recursive calls reuse the same stack frame. However,
//     since C++ compilers do not guarantee TCO, this implementation
//     explicitly replaces recursion with an iterative loop to ensure
//     constant-space execution across all environments.
//=====================================================================

#include <iostream>     // Standard C++ I/O library
using namespace std;

//---------------------------------------------------------------------
// Function: printDescending(int n)
// Purpose : Prints numbers from n down to 1 iteratively (optimized).
// Mechanism:
//     - Iteration directly models the tail-recursive flow without
//       consuming additional stack frames.
//     - Equivalent to tail recursion: 
//         fun(n): print(n), fun(n-1)
// Complexity Analysis:
//     Time Complexity  : O(n) — Each iteration executes once.
//     Space Complexity : O(1) — No recursive stack allocation.
//---------------------------------------------------------------------
void printDescending(int n) {
    while (n > 0) {
        cout << n << " ";   // Process current value immediately
        --n;                // Move to next iteration (mimics recursive call)
    }
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point of program.
// Commentary:
//     - Demonstrates tail recursion behavior in iterative form.
//     - Achieves optimal runtime and memory efficiency.
//---------------------------------------------------------------------
int main() {
    int x = 3;                  // Input parameter (modifiable)
    printDescending(x);         // Optimized call — constant-space execution
    cout << endl;               // Clean output formatting
    return 0;                   // Successful termination
}
