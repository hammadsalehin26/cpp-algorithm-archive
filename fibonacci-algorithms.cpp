#include <bits/stdc++.h>
using namespace std;

/*
  Optimized Fibonacci Calculator in C++
  - Implements iterative, naive recursive, and memoized Fibonacci
  - Iterative: O(n) time, O(1) space
  - Recursive: exponential time (for educational purpose)
  - Memoized: O(n) time, O(n) space
  Author: Technical implementation style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Iterative Fibonacci: Most efficient for large n
int iterativeFib(int n) {
    if (n <= 1) return n;
    int t0 = 0, t1 = 1, s = 0;
    for (int i = 2; i <= n; i++) {
        s = t0 + t1;
        t0 = t1;
        t1 = s;
    }
    return s;
}

// Naive Recursive Fibonacci: Exponential time
int recursiveFib(int n) {
    if (n <= 1) return n;
    return recursiveFib(n - 1) + recursiveFib(n - 2);
}

// Memoized Fibonacci using static array
int memoizedFib(int n, vector<int> &F) {
    if (n <= 1) return n;
    if (F[n] != -1) return F[n];
    F[n] = memoizedFib(n - 1, F) + memoizedFib(n - 2, F);
    return F[n];
}

int main() {
    int n = 6;  // Compute 6th Fibonacci number
    cout << "Iterative Fibonacci of " << n << ": " << iterativeFib(n) << endl;

    cout << "Recursive Fibonacci of " << n << ": " << recursiveFib(n) << endl;

    vector<int> F(n + 1, -1); // Initialize memoization array with -1
    cout << "Memoized Fibonacci of " << n << ": " << memoizedFib(n, F) << endl;

    return 0;
}
