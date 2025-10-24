/**
 * @file arithmetic_operations_cpp.cpp
 * @brief Demonstrates basic arithmetic and assignment operations in C++.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Performs addition, subtraction, modulus, division, and demonstrates 
 * increment, decrement, and compound assignment operators.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) — Constant time operations
 * Space : O(1) — Only two variables used
 */

#include <iostream>
using namespace std;

int main() {
    // Declare integer and double variables
    int num = 5;       // Integer variable
    double dnum = 5.6; // Floating-point variable

    // Basic arithmetic operations
    cout << "5 + 3 = " << 5 + 3 << endl;       // Addition
    cout << "8 - 3 = " << 8 - 3 << endl;       // Subtraction
    cout << "11 % 5 = " << 11 % 5 << endl;     // Modulus (integer remainder)
    cout << "19 / 3 = " << 19 / 3 << endl;     // Integer division (truncates decimal)

    // Increment and decrement
    num++;     // Increment integer by 1
    dnum--;    // Decrement double by 1

    // Compound assignment
    num += 5;      // Add 5 to num
    dnum -= 3;     // Subtract 3 from dnum

    // Display updated values
    cout << "Updated num = " << num << endl;
    cout << "Updated dnum = " << dnum << endl;

    return 0;
}
