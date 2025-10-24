/*
    Project: C++ String Manipulation Demo
    Repository: cpp-string-manipulation
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates basic string operations in C++:
        - Modifying characters in a string
        - Concatenation and length retrieval
        - Finding a substring
        - Extracting a substring
        Optimized for minimal space/time overhead and professional readability.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1. Initialize a string
    string phrase = "Elephant Zoo";

    // 2. Modify a specific character in the string
    // Replaces the character at index 9 ('Z') with 'P'
    phrase[9] = 'P';

    // 3. Print modified string and its length
    cout << phrase << " (Length: " << phrase.length() << ")" << endl;

    // 4. Find a substring in the string
    // If substring is not found, find() returns string::npos
    size_t pos = phrase.find("Poo", 0);
    if (pos != string::npos)
        cout << "'Poo' found at index: " << pos << endl;
    else
        cout << "'Poo' not found in the string" << endl;

    // 5. Extract a substring from index 9 of length 3
    // Note: substring may be smaller if exceeding string length
    string sub = phrase.substr(9, 3);
    cout << "Substring from index 9 of length 3: " << sub << endl;

    return 0;
}
