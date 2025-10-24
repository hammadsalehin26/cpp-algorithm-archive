/*
    Project: String to Integer Converter
    Repository: string-to-int-converter
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Converts a numeric string to an integer without using built-in functions like stoi.
        Handles conversion efficiently with O(L) time and O(1) extra space.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    cout << "Enter a numeric string: ";
    cin >> str;

    int result = 0;

    // Convert string to integer
    for (char ch : str) {
        if (ch >= '0' && ch <= '9') {
            result = result * 10 + (ch - '0');  // Multiply previous result by 10 and add new digit
        } else {
            cerr << "Error: Non-numeric character detected. Aborting.\n";
            return 1;
        }
    }

    cout << "Converted integer: " << result << "\n";

    return 0;
}
