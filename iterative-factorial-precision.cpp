/*
    Project: Iterative Factorial with Constant-Space Precision
    Repository: iterative-factorial-precision
    Institution: Jadavpur University
    Author: Hammad Salehin
    Description:
        A technically optimized factorial computation in C++ using an iterative approach.
        The algorithm is implemented with:
            → Time Complexity: O(n)
            → Space Complexity: O(1)
        The program avoids recursion to prevent stack overhead, ensuring 
        deterministic performance for large input sizes.

        Ideal for foundational algorithmic demonstrations in computational mathematics,
        numerical methods, or performance benchmarking courses.
*/

#include <iostream>
using namespace std;

/*
    Function: computeFactorial
    Purpose : Efficiently computes factorial of a positive integer using iteration.
    Input   : n → positive integer
    Output  : returns n!
    Logic   :
        Uses a single accumulator variable to iteratively multiply from 2 to n.
        This eliminates recursive stack calls and minimizes space usage.
*/
long long computeFactorial(int n) {
    long long factorial = 1;     // Accumulator initialized to 1
    for (int i = 2; i <= n; ++i) {
        factorial *= i;          // Multiply sequentially up to n
    }
    return factorial;
}

/*
    Function: main
    Role    : Entry point of the program.
    Steps   :
        1. Prompt user for input (must be positive integer).
        2. Validate input to ensure non-negative integer.
        3. Call computeFactorial() and display the result with clarity.
*/
int main() {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    // Input validation to ensure robustness
    if (n < 0) {
        cerr << "Error: Factorial is undefined for negative integers." << endl;
        return 1; // Exit with non-zero code for error handling
    }

    long long result = computeFactorial(n);
    cout << "Factorial of " << n << " = " << result << endl;

    return 0; // Clean exit status
}
