#include <iostream>
using namespace std;

/*
 * Program: Pointer Dereferencing Demo
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *  Demonstrates basic pointer usage and dereferencing.
 *  Shows that *&variable yields the original variable value.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Initialize two integer variables
    int dig = 98;
    int num = 3;

    // Print values using pointer dereference
    // *&variable first obtains the address (&) then dereferences (*) it
    cout << "*&dig = " << *&dig << endl;   // Output: 98
    cout << "*&num = " << *&num << endl;   // Output: 3

    // Print original values directly
    cout << "dig = " << dig << endl;       // Output: 98
    cout << "num = " << num << endl;       // Output: 3

    return 0;
}
