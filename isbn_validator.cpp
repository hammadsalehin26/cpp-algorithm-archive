/*
--------------------------------------------------------------
    Project      : ISBN-10 Validator
    Repository   : isbn_validator
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Validate a 10-digit ISBN number
        - Efficient in both time and space
        - Modern, professional C++ implementation
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

int main() {
    long long n; // Use long long to safely hold 10-digit numbers
    cout << "Enter a 10-digit ISBN number: ";
    cin >> n;

    long long dup = n;
    int digitCount = 0;

    // Count digits
    while (dup > 0) {
        dup /= 10;
        digitCount++;
    }

    if (digitCount != 10) {
        cout << "ISBN must be a 10-digit number!" << endl;
        return 0;
    }

    int sum = 0;
    int weight = 10;

    // Compute ISBN checksum using weights from 10 to 1
    while (n > 0) {
        int rem = n % 10;
        sum += rem * weight;
        n /= 10;
        weight--;
    }

    // Validate checksum
    if (sum % 11 == 0) {
        cout << "It is a valid ISBN-10 number!" << endl;
    } else {
        cout << "It is NOT a valid ISBN-10 number!" << endl;
    }

    return 0;
}
