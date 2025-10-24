/*
--------------------------------------------------------------
    Project      : Extract Initials from a String
    Repository   : extract-initials
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Extract and display the initials of words from an input string
        - Efficient in time and space
        - Clear, maintainable, and technically professional
--------------------------------------------------------------
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input); // Read entire line including spaces

    string initials = ""; // To store extracted initials

    if (!input.empty()) {
        initials += input[0]; // First character of the string

        // Iterate through the string and pick the character after each space
        for (size_t i = 0; i < input.length(); ++i) {
            if (input[i] == ' ' && i + 1 < input.length() && input[i+1] != ' ')
                initials += input[i + 1];
        }
    }

    cout << "Initials: " << initials << endl;

    return 0;
}
