/*
    Project: Recursive Summation with Static Variable
    Repository: recursive-sum-static-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates recursion using a static variable to calculate the sum:
        fun(n) = 1 + 2 + ... + n using recursion.
        Key features:
            - Static variable preserves state across recursive calls
            - Minimal extra space
            - Clean and robust implementation
*/

#include <iostream>
using namespace std;

// Recursive function using a static variable to accumulate values
int fun(int n) {
    static int x = 0; // persists across recursive calls
    if (n > 0) {
        x++;               // increment counter for current call
        return fun(n - 1) + x; // recursive call and accumulate
    }
    return 0; // base case: n == 0
}

int main() {
    int n = 5; // example input
    int result = fun(n); // compute sum recursively

    cout << "The sum of first " << n << " natural numbers is: " << result << endl;

    return 0;
}
