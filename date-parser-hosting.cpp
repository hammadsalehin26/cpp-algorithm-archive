#include <iostream>
#include <sstream>
#include <string>
using namespace std;

/*
 * Program: Date Difference Utility
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Parses two dates in "DD/MM/YYYY" format.
 *  - Computes the difference in days between them (or other operations can be added).
 *  - Optimized using stringstream and integer parsing for minimal overhead.
 */

// Struct to store a date
struct Date {
    int day;
    int month;
    int year;
};

// Function to parse a date string "DD/MM/YYYY" into Date struct
Date parseDate(const string& dateStr) {
    Date date;
    char sep; // to consume '/'
    stringstream ss(dateStr);
    ss >> date.day >> sep >> date.month >> sep >> date.year;
    return date;
}

// Function to compute the difference in days (placeholder, can implement actual logic)
int dateHosting(const Date& d1, const Date& d2) {
    // For demonstration, simply print the parsed dates
    cout << "First Date -> Day: " << d1.day << ", Month: " << d1.month << ", Year: " << d1.year << endl;
    cout << "Second Date -> Day: " << d2.day << ", Month: " << d2.month << ", Year: " << d2.year << endl;

    // Placeholder: return 0 for now
    return 0;
}

int main() {
    string str1, str2;

    cout << "Enter the first date (DD/MM/YYYY): ";
    cin >> str1;

    cout << "Enter the second date (DD/MM/YYYY): ";
    cin >> str2;

    // Parse input dates
    Date date1 = parseDate(str1);
    Date date2 = parseDate(str2);

    // Call dateHosting function (can compute actual difference)
    dateHosting(date1, date2);

    return 0;
}
