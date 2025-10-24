/*
    Project: Character Removal from String
    Repository: string-character-squeeze
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Removes all occurrences of a given character from a string.
        Efficiently implemented using modern C++ std::string.
        Time Complexity: O(n)
        Space Complexity: O(n)
*/

#include <iostream>
#include <string>
using namespace std;

// Function to remove all occurrences of 'ch' from 'str'
string squeeze(const string &str, char ch) {
    string result;                 // Resultant string after removal
    result.reserve(str.size());    // Reserve space to avoid multiple allocations

    for (char c : str) {
        if (c != ch) {
            result.push_back(c);   // Append only if not equal to 'ch'
        }
    }

    return result;
}

int main() {
    string s;
    char ch;

    cout << "Enter a string: ";
    getline(cin, s);               // Safe input for entire line

    cout << "Enter a character to be deleted: ";
    cin >> ch;

    string ans = squeeze(s, ch);

    cout << "String after removal: " << ans << endl;

    return 0;
}
