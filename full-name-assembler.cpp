/*
--------------------------------------------------------------
    Project      : Full Name Assembler
    Repository   : full-name-assembler
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Read the user's first and last names.
        - Efficiently concatenate and display the full name.
        - Demonstrates clean string handling with minimal overhead.
--------------------------------------------------------------
*/

#include <iostream>
#include <string>   // Required for std::string
using namespace std;

int main() {
    // Variables to store first and last names
    string first_name, last_name;

    // Prompt and input for first name
    cout << "Enter your first name: ";
    cin >> first_name;

    // Prompt and input for last name
    cout << "Enter your last name: ";
    cin >> last_name;

    // Concatenate first and last names efficiently using '+' operator
    string full_name = first_name + " " + last_name;

    // Display the full name
    cout << "Your full name is: " << full_name << endl;

    return 0; // Exit successfully
}
