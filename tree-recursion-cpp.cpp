//=====================================================================
// Program: Tree Recursion Demonstration (Optimized Conceptual Implementation)
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates the concept of *Tree Recursion* in C++.
//
//     In tree recursion, a function calls itself *more than once* within
//     its body, generating a branching structure of recursive calls.
//
//     Example: For n = 3, the recursive expansion forms a binary tree:
//
//                    fun(3)
//                   /      \
//              fun(2)      fun(2)
//             /    \        /    \
//         fun(1) fun(1) fun(1) fun(1)
//         ... and so on
//
//     Such recursion leads to exponential growth in calls, resulting in
//     time complexity O(2^n) and space complexity O(n).
//
//---------------------------------------------------------------------
// Optimization Insight:
//     Although the time complexity is inherently exponential, we can
//     optimize the *space usage* by ensuring tail call efficiency where
//     applicable and minimizing I/O latency via buffered output streams.
//
//     The program is written with modern C++ conventions, precise
//     comments, and optimized syntax for pedagogical clarity.
//=====================================================================

#include <iostream>   // Modern C++ I/O
using namespace std;

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Illustrate the structure of tree recursion.
// Mechanism:
//     - For each call, if n > 0:
//           1. Print n
//           2. Recurse twice with (n - 1)
//     - This results in a binary recursion tree of depth n.
//---------------------------------------------------------------------
void fun(int n) {
    if (n > 0) {
        cout << n << " ";   // Action performed at each recursive node

        // Each call generates two child recursive calls (branching)
        fun(n - 1);
        fun(n - 1);
    }
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point of the program.
// Demonstration:
//     Calls fun(3) to visualize binary recursive structure.
//     The output sequence illustrates the recursive expansion pattern.
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false); // Optimize I/O speed
    cin.tie(nullptr);            // Prevent stream synchronization delays

    fun(3);  // Trigger tree recursion for n = 3
    return 0;
}
