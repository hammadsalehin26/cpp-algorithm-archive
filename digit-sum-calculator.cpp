/*
    Project: Digit Sum Calculator
    Repository: digit-sum-calculator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Reads multiple strings of digits and computes the sum of digits for each string.
        Efficiently uses minimal memory and optimal time complexity.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; // Number of strings
    cin >> n;

    while (n--) {
        string digits;
        cin >> digits; // Input string of digits
        int sum = 0;

        // Sum each digit by converting char to int using '0' offset
        for (char ch : digits) {
            sum += ch - '0';  // Fast, avoids creating new strings or stoi
        }

        cout << sum << "\n"; // Output sum for current string
    }

    return 0;
}
