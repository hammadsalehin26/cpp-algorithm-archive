//=====================================================================
// Program: Head Recursion Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University
// Description:
//     This program demonstrates *head recursion* — a recursive call
//     made *before* any operation in the current activation record.
//     For an input integer n, the function prints numbers from 1 to n.
//=====================================================================

#include <iostream>   // Using C++ I/O instead of C-style stdio for modernity
using namespace std;

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Demonstrates head recursion.
// Mechanism:
//     - In head recursion, the recursive call occurs *before*
//       the processing (here, printing) of the current frame.
//     - For n = 3, the call stack expands as:
//           fun(3) → fun(2) → fun(1) → fun(0)
//       Then unwinds printing: 1 2 3
//---------------------------------------------------------------------
void fun(int n) {
    if (n > 0) {
        fun(n - 1);           // Recursive call happens first (Head Recursion)
        cout << n << " ";     // Process current value during stack unwinding
    }
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Entry point of program.
// Complexity Analysis:
//     Time Complexity  : O(n) — Each recursive call executes once.
//     Space Complexity : O(n) — Stack frames grow linearly with n.
// Optimization Note:
//     Tail recursion could reduce space to O(1), but since this is
//     a head recursion demonstration, stack growth is intentional.
//---------------------------------------------------------------------
int main() {
    int x = 3;               // Input value (modifiable as required)
    fun(x);                  // Invoke recursive function
    cout << endl;            // Clean output formatting
    return 0;                // Exit with success
}
