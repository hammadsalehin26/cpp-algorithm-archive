/*
--------------------------------------------------------------
    Project      : Self Introduction CLI
    Repository   : self-introduction-cli
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Read a single line of user input about themselves.
        - Respond with a friendly greeting.
        - Illustrate efficient use of C++ I/O with minimal overhead.
--------------------------------------------------------------
*/

#include <iostream>
#include <string>   // For std::string and std::getline
using namespace std;

int main() {
    // Variable to store the user input
    string oneline;

    // Prompt user to enter a single line about themselves
    cout << "Please enter one line about yourself: ";

    // Read entire line, including spaces
    getline(cin, oneline);

    // Friendly acknowledgment
    cout << endl << "Hello, nice to meet you!!" << endl;

    // Optional: Can display the user's input if desired
    // cout << "You said: " << oneline << endl;

    return 0;  // Exit successfully
}
