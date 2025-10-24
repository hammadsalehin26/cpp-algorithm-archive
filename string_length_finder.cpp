/*
--------------------------------------------------------------
    Project      : String Length Finder
    Repository   : string_length_finder
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Determine the length of a null-terminated string
        - Minimal space usage and linear time complexity
        - Clean, professional, and easily understandable
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

/*
 * Function: stringLength
 * ----------------------
 * Computes the length of a C-style string without using
 * built-in functions like strlen().
 *
 * str : const char* : pointer to a null-terminated string
 *
 * return : int : length of the string
 */
int stringLength(const char* str) {
    int length = 0;
    // Traverse until the null-terminator is found
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main() {
    const char A[] = "Welcome";  // Input string

    // Compute string length
    int len = stringLength(A);

    // Output the result
    cout << "Length of String: " << len << endl;

    return 0;
}
