/*
 * Project: Increment and Display
 * Repository: increment_display_cpp
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Demonstrates incrementing a number via a function and printing both
 * the modified value (inside function) and the original value (in main).
 *
 * Author: Hammad Salehin
 */

#include <iostream>
using namespace std;

// Function to increment the first argument by 1
// Demonstrates pass-by-value: original variable in main remains unchanged
void increment(int a) {
    a++; // Increment local copy of 'a'
    cout << "Incremented value inside function: " << a << endl;
}

int main() {
    int num1 = 10;
    int num2 = 15;

    // Call the function
    increment(num1);

    // Original value remains unchanged (pass-by-value)
    cout << "Original num1 in main: " << num1 << endl;

    return 0;
}
