/**
 * @file mccarthy91_function.cpp
 * @brief Efficient evaluation of the McCarthy 91 function in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * McCarthy 91 function:
 *   M(n) = n - 10            if n > 100
 *          M(M(n + 11))      if n <= 100
 * This implementation uses a closed-form solution for O(1) performance.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) — constant time computation
 * Space : O(1) — no recursion stack
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Computes the McCarthy 91 function.
 * @param n Input integer
 * @return Result of McCarthy 91 function
 */
int mccarthy91(int n) {
    // For all n <= 100, the result is 91; otherwise n-10
    return (n > 100) ? n - 10 : 91;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter a number: ";
    cin >> n;

    int result = mccarthy91(n);
    cout << "M(" << n << ") = " << result << "\n";

    cout << "\n[Execution Complete — McCarthy 91 Function by Hammad Salehin]\n";
    return 0;
}
