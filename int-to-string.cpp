/*
--------------------------------------------------------------
    Project      : Integer to String Converter
    Repository   : int-to-string
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Convert an integer to its string representation
        - Minimal time and space complexity
        - Clear, professional, and maintainable code
--------------------------------------------------------------
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    int dup = n;        // Duplicate of input for digit counting
    int digits = 0;     // Count of digits in number

    // Count the number of digits
    while (dup > 0) {
        digits++;
        dup /= 10;
    }

    string str(digits, '0'); // Pre-allocate string with proper size

    int index = digits - 1;  // Start filling string from the last position
    while (n > 0) {
        int rem = n % 10;
        str[index--] = '0' + rem; // Convert digit to character
        n /= 10;
    }

    cout << "String representation: " << str << endl;

    return 0;
}
