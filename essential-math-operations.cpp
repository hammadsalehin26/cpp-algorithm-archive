#include <iostream>
#include <cmath> // For mathematical operations
using namespace std;

/*
 * Essential Math Operations Demo
 *
 * Demonstrates usage of common C++ math functions:
 *  - Exponentiation: pow
 *  - Square root: sqrt
 *  - Cube root: cbrt
 *  - Rounding: round, ceil, floor
 *  - Max/Min: fmax, fmin
 *
 * Time Complexity: O(1) for each operation
 * Space Complexity: O(1), no additional storage used
 *
 * Institution: Jadavpur University
 */

int main() {
    // Exponentiation: 3^3
    cout << "3^3 = " << pow(3, 3) << endl;

    // Square root: √36
    cout << "sqrt(36) = " << sqrt(36) << endl;

    // Cube root: ∛81
    cout << "cbrt(81) = " << cbrt(81) << endl;

    // Rounding examples
    cout << "round(3.1) = " << round(3.1) << endl; // Nearest integer
    cout << "ceil(4.2) = " << ceil(4.2) << endl;   // Round up
    cout << "floor(3.9) = " << floor(3.9) << endl; // Round down

    // Max and Min of two numbers
    cout << "fmax(3.5, 4.6) = " << fmax(3.5, 4.6) << endl;
    cout << "fmin(2.1, 1.9) = " << fmin(2.1, 1.9) << endl;

    return 0;
}
