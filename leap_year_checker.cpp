/*
--------------------------------------------------------------
    Project      : Leap Year Checker
    Repository   : leap_year_checker
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Determine if a given year is a leap year
        - Optimal O(1) time complexity
        - Minimal space usage
        - Clean, readable, and professional C++ code
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

/*
 * Function: isLeapYear
 * ---------------------
 * Checks if the input year is a leap year based on Gregorian rules:
 *  - Divisible by 4 but not by 100, OR divisible by 400
 *
 * year : int : input year
 *
 * return : bool : true if leap year, false otherwise
 */
bool isLeapYear(int year) {
    // Direct check using logical operators
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;

    if (isLeapYear(year)) {
        cout << year << " is a Leap Year!!" << endl;
    } else {
        cout << year << " is not a Leap Year!!" << endl;
    }

    return 0;
}
