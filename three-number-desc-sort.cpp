/*
 * Project: Three Number Descending Sort
 * Repository: three-number-desc-sort
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program reads three distinct integers from the user and prints them
 * in descending order. 
 *
 * Design Principles:
 *   - O(1) time complexity: only a fixed number of comparisons are required
 *   - O(1) space complexity: no auxiliary data structures used
 *   - Robust input validation for distinct numbers
 *   - Clear, professional-level documentation for maintainability
 *
 * Author: Hammad Salehin
 */

#include <iostream>
using namespace std;

/*
 * Function: main
 * --------------
 * Reads three integers, ensures they are distinct, and prints them in descending order.
 */
int main() {
    ios::sync_with_stdio(false); // Fast I/O
    cin.tie(nullptr);

    int a, b, c;

    // Prompt user input
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    cout << "Enter third number: ";
    cin >> c;

    // Validate distinctness
    if (a == b || b == c || a == c) {
        cerr << "Please enter distinct numbers!!\n";
        return 1;
    }

    // Compare and print in descending order using minimal comparisons
    if (a > b && a > c) {
        cout << a << " ";
        cout << (b > c ? b : c) << " ";
        cout << (b > c ? c : b) << "\n";
    } 
    else if (b > a && b > c) {
        cout << b << " ";
        cout << (a > c ? a : c) << " ";
        cout << (a > c ? c : a) << "\n";
    } 
    else { // c is largest
        cout << c << " ";
        cout << (a > b ? a : b) << " ";
        cout << (a > b ? b : a) << "\n";
    }

    return 0;
}
