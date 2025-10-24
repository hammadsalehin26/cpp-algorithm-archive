#include <iostream>
using namespace std;

/*
 * Program: Recursive Countdown
 * ------------------------------------------
 * Purpose:
 *  - Print numbers from n down to 1 recursively
 *  - Demonstrates the use of recursion in C++
 *
 * Features:
 *  - Minimal memory usage (stack frames only)
 *  - Optimal time complexity O(n)
 *  - Clear and maintainable code
 * Institution: Jadavpur University
 */

// Recursive function to print numbers from n to 1
void countdown(int n) {
    if (n <= 0) return;         // Base case: stop recursion at 0
    cout << n << " ";           // Print current number
    countdown(n - 1);           // Recursive call with n-1
}

int main() {
    int x = 3;                  // Example input, can be replaced with user input
    cout << "Countdown from " << x << " to 1:" << endl;
    countdown(x);               // Call recursive function
    cout << endl;
    return 0;
}
