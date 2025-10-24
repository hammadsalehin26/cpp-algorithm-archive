#include <iostream>
using namespace std;

/*
  Efficient Factorial Computation in C++
  - Computes factorial of a non-negative integer
  - Iterative method ensures O(n) time and O(1) space complexity
  - Recursion version is provided for academic reference but iterative is preferred for large n
  Author: Technical style of a Stanford CSE grad
  Institution: Jadavpur University
*/

// Iterative factorial: O(n) time, O(1) space
long long iterativeFactorial(int n) {
    long long result = 1; // Use long long to handle larger numbers
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

// Recursive factorial: O(n) time, O(n) space due to recursion stack
long long recursiveFactorial(int n) {
    if (n <= 1) return 1;
    return n * recursiveFactorial(n - 1);
}

int main() {
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    if (n < 0) {
        cerr << "Factorial is not defined for negative numbers." << endl;
        return 0;
    }

    // Compute factorial iteratively for efficiency
    long long result = iterativeFactorial(n);
    cout << "Factorial of " << n << " is: " << result << endl;

    // Optional: recursive version (for learning purposes)
    // cout << "Recursive factorial: " << recursiveFactorial(n) << endl;

    return 0;
}
