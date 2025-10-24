#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Date Formatter
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Converts a date from "DD/MM/YYYY" format to "DD-MonthName-YYYY".
 *  - Efficient O(1) computation without loops or unnecessary memory usage.
 *  - Uses array mapping for months instead of long switch-case.
 */

int main() {
    string inputDate;
    cout << "Enter the date in format DD/MM/YYYY: ";
    cin >> inputDate;

    // Extract day, month, year
    string day = inputDate.substr(0, 2);
    int monthNum = stoi(inputDate.substr(3, 2));
    string year = inputDate.substr(6, 4);

    // Array mapping month numbers to names
    const string months[12] = {"January", "February", "March", "April",
                               "May", "June", "July", "August",
                               "September", "October", "November", "December"};

    // Validate month
    if (monthNum < 1 || monthNum > 12) {
        cout << "Invalid Date!!" << endl;
        return 1;
    }

    // Construct formatted string
    string formattedDate = day + "-" + months[monthNum - 1] + "-" + year;

    // Output result
    cout << formattedDate << endl;

    return 0;
}
