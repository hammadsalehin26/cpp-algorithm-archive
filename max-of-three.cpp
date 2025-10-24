#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Find the Largest of Three Numbers
 * 
 * Description:
 * This program reads three integers from the user and prints the largest.
 * 
 * Optimizations & Features:
 * - Uses single pass comparison
 * - Minimal variables for space efficiency
 * - Modern C++ I/O for clarity
 * - O(1) time and space complexity
 * 
 * Institution: Jadavpur University
 */

int main() {
    int a, b, c;

    // Input: Read three integers
    cout << "Enter three integers: ";
    cin >> a >> b >> c;

    // Compute the largest using the standard library max function
    int largest = max({a, b, c});

    // Output: Print the largest number
    cout << "The largest number is: " << largest << endl;

    return 0;
}
