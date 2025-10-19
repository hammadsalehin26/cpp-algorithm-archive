//=====================================================================
// Program: Global Variables in Recursion Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates the use of a global variable in recursion.
//     The global variable 'x' retains its value across recursive calls
//     and across multiple invocations of the function.
//
//     Function fun(n):
//         - Increments the global variable 'x' for each call
//         - Recursively calls itself until n becomes 0
//         - Returns the sum accumulated using the global variable
//
//     Observations:
//         - Global variable maintains state across different calls of fun()
//         - Illustrates the difference from local or static variables
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — linear recursion depth
//     Space Complexity : O(n) — recursion stack depth
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Global variable declaration
//---------------------------------------------------------------------
int x = 0;

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Demonstrate global variable behavior in recursion
//---------------------------------------------------------------------
int fun(int n) {
    if (n > 0) {
        x++;                   // Increment global variable
        return fun(n - 1) + x; // Recursive call + accumulation
    }
    return 0;                  // Base case: recursion ends
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate repeated calls and behavior of global variable
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r;

    // First call of fun(5)
    r = fun(5);
    cout << "First call result: " << r << endl; // Expect 15

    // Second call of fun(5) without resetting global variable
    r = fun(5);
    cout << "Second call result: " << r << endl; // Expect 40 (global x continues incrementing)

    return 0; // Successful termination
}
