#include <iostream>
using namespace std;

/*
 * Program: Sum of First N Natural Numbers
 * ---------------------------------------
 * Purpose: Calculate the sum of first 'n' natural numbers using:
 *          1. Recursion
 *          2. Iterative approach
 * Efficiency:
 *  - Iterative & formula approach: O(1) time (using formula) or O(n) (loop)
 *  - Recursion: O(n) time, O(n) space due to call stack
 * Features:
 *  - Robust and clear code
 *  - Professional comments for readability
 *  - Ready for portfolio or educational purposes
 * Institution: Jadavpur University
 */

// Recursive approach: O(n) time, O(n) space due to recursion stack
int recursiveSum(int n) {
    if (n == 0) return 0;
    return n + recursiveSum(n - 1);
}

// Iterative approach: O(n) time, O(1) space
int iterativeSum(int n) {
    int sum = 0;
    for (int i = 1; i <= n; ++i)
        sum += i;
    return sum;
}

// Formula approach: O(1) time, O(1) space
int formulaSum(int n) {
    return n * (n + 1) / 2;
}

int main() {
    int n = 5;

    // Using recursive approach
    cout << "Recursive sum of first " << n << " natural numbers: " << recursiveSum(n) << endl;

    // Using iterative approach
    cout << "Iterative sum of first " << n << " natural numbers: " << iterativeSum(n) << endl;

    // Using formula approach (most efficient)
    cout << "Formula sum of first " << n << " natural numbers: " << formulaSum(n) << endl;

    return 0;
}
