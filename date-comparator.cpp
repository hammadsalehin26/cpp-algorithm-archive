#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

/*
 * Program: Date Comparator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Compares two dates in "DD/MM/YYYY" format.
 *  - Determines if the first date is earlier, later, or same as the second date.
 *  - Efficient O(1) computation without loops over the entire string.
 */

// Function to convert a substring of two or four chars to integer
int toInt(const string &s, int start, int length) {
    return stoi(s.substr(start, length));
}

// Function to compare two dates
// Returns 0 if same, 1 if first date is later, -1 if first date is earlier
int dateHosting(const string &d1, const string &d2) {
    // Extract year, month, and day as integers
    int year1 = toInt(d1, 6, 4);
    int year2 = toInt(d2, 6, 4);

    if (year1 != year2) return (year1 > year2) ? 1 : -1;

    int month1 = toInt(d1, 3, 2);
    int month2 = toInt(d2, 3, 2);

    if (month1 != month2) return (month1 > month2) ? 1 : -1;

    int day1 = toInt(d1, 0, 2);
    int day2 = toInt(d2, 0, 2);

    if (day1 != day2) return (day1 > day2) ? 1 : -1;

    return 0; // Dates are equal
}

int main() {
    string date1, date2;

    // Input collection
    cout << "Enter the first date (DD/MM/YYYY): ";
    cin >> date1;

    cout << "Enter the second date (DD/MM/YYYY): ";
    cin >> date2;

    // Compute comparison
    int result = dateHosting(date1, date2);

    // Output results
    if (result == 0)
        cout << "The dates are the same." << endl;
    else if (result == 1)
        cout << "The first date is later than the second date." << endl;
    else
        cout << "The first date is earlier than the second date." << endl;

    return 0;
}
