/*
--------------------------------------------------------------
    Project: Optimized HCF & LCM Calculator
    Repository: gcd-lcm-optimizer
    Institution: Jadavpur University
    Author: Hammad Salehin
    Language: C++
--------------------------------------------------------------
    Description:
    This program computes the Highest Common Factor (HCF)
    — also known as Greatest Common Divisor (GCD) — and the
    Least Common Multiple (LCM) of two positive integers
    using the highly efficient Euclidean algorithm.

    Euclid's algorithm reduces time complexity to O(log(min(a,b))),
    making it one of the most optimal number-theoretic algorithms.
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

/*
--------------------------------------------------------------
    computeGCD()
    Purpose:
        Computes the GCD of two numbers using the iterative 
        Euclidean algorithm, which repeatedly replaces the 
        larger number with its remainder until zero is reached.
    Time Complexity: O(log(min(a, b)))
    Space Complexity: O(1)
--------------------------------------------------------------
*/
inline int computeGCD(int a, int b) noexcept {
    // Continue until one number becomes zero
    while (b != 0) {
        a = a % b;          // Replace a with remainder
        swap(a, b);         // Swap to bring non-zero remainder forward
    }
    return a; // The non-zero value is the GCD
}

/*
--------------------------------------------------------------
    main()
    Purpose:
        Reads two integers, validates input, computes their
        HCF (GCD) and LCM, and displays the results with 
        robust numeric precision.
--------------------------------------------------------------
*/
int main() {
    int x = 0, y = 0;

    cout << "Enter first positive integer: ";
    cin >> x;
    cout << "Enter second positive integer: ";
    cin >> y;

    // Input validation
    if (x <= 0 || y <= 0) {
        cerr << "Error: Both numbers must be positive integers.\n";
        return 1; // Exit with error status
    }

    // Compute GCD using optimized Euclidean method
    int gcd = computeGCD(x, y);

    // Compute LCM using the fundamental relationship: LCM * GCD = a * b
    long long lcm = static_cast<long long>(x) * y / gcd;

    // Display results
    cout << "\nHCF (GCD): " << gcd << endl;
    cout << "LCM: " << lcm << endl;

    return 0;
}
