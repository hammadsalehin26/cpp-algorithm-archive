/*
    Project: Recursive String Length Calculation
    Repository: cpp-recursive-string-length
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Recursively computes the length of a string without using
        standard library length functions.
        Optimized for clarity, minimal memory usage, and professional readability.
*/

#include <iostream>
#include <string>
using namespace std;

// Recursive function to calculate string length
int strLength(const string &str, int index = 0) {
    // Base case: if current character is null terminator or end of string
    if (index >= str.size()) 
        return 0;

    // Recursive call: length = 1 + length of remaining string
    return 1 + strLength(str, index + 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string input;
    cout << "Enter the string: ";
    cin >> input;

    // Compute length recursively
    int length = strLength(input);

    cout << "The length of the string: " << length << endl;

    return 0;
}
