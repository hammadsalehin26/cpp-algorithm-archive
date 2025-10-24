#include <iostream>
#include <string>
using namespace std;

/*
 * Program: Student Information Collector
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Functionality:
 *  - Collects basic student information: Name, Stream, Place
 *  - Displays collected information in a clean, tabular format
 *  - Minimal time and space complexity using standard C++ string operations
 */

int main() {
    // Declare variables for student information
    string studentName;
    string stream;
    string place;

    // Input student information
    cout << "Enter name of Student: ";
    getline(cin, studentName); // Use getline to allow full names with spaces

    cout << "Enter stream: ";
    getline(cin, stream);      // Stream may contain spaces

    cout << "Enter place: ";
    getline(cin, place);       // Place may contain spaces

    // Display the collected information
    cout << "\nNAME STREAM PLACE" << endl;
    cout << studentName << " " << stream << " " << place << endl;

    return 0;
}
