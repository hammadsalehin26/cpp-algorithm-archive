//=====================================================================
// Program: Static Variables in Recursion Demonstration
// Author: Hammad Salehin
// Institution: Jadavpur University (Department of Chemical Engineering)
//---------------------------------------------------------------------
// Description:
//     This program demonstrates the use of a static variable inside a recursive
//     function. The static variable retains its value across recursive calls
//     and also across multiple invocations of the function.
//
//     Function fun(n):
//         - Increments a static variable 'x' for each call
//         - Recursively calls itself until n becomes 0
//         - Returns sum accumulated using the static variable
//
//     Observations:
//         - Static variable maintains state across different calls of fun()
//         - Illustrates the difference from local variables which reset
//---------------------------------------------------------------------
// Complexity Analysis:
//     Time Complexity  : O(n) — linear recursion depth
//     Space Complexity : O(n) — recursion stack depth
//---------------------------------------------------------------------

#include <iostream>
using namespace std;

//---------------------------------------------------------------------
// Function: fun(int n)
// Purpose : Demonstrate static variable behavior in recursion
//---------------------------------------------------------------------
int fun(int n) {
    static int x = 0;  // Static variable retains value across recursive calls
    if (n > 0) {
        x++;                   // Increment static variable
        return fun(n - 1) + x; // Recursive call + accumulation
    }
    return 0;                  // Base case: recursion ends
}

//---------------------------------------------------------------------
// Function: main()
// Purpose : Demonstrate repeated calls and behavior of static variable
//---------------------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r;

    // First call of fun(5)
    r = fun(5);
    cout << "First call result: " << r << endl; // Expect 15

    // Second call of fun(5) without resetting static variable
    r = fun(5);
    cout << "Second call result: " << r << endl; // Expect 40 (static x continues incrementing)

    return 0; // Successful termination
}
