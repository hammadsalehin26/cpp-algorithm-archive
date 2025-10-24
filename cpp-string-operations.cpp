/*
    Project: C++ String Operations Showcase
    Repository: cpp-string-operations
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates various operations on std::string in C++:
            - Input/output, initialization, concatenation
            - Access, comparison, emptiness check
            - Erase, insert, find, substring
            - Conversion between string and integer
            - Sorting characters
        Optimized for clarity, minimal space/time usage, and professional readability.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1. Input a string from user
    string str;
    cout << "Enter a string: ";
    cin >> str;
    cout << "You entered: " << str << endl;

    // 2. Initialize a string with repeated characters
    string repeatedStr(5, 'n'); // "nnnnn"
    cout << "Repeated string: " << repeatedStr << endl;

    // 3. Initialize a string using a literal
    string literalStr = "ApniKaksha";
    cout << "Literal string: " << literalStr << endl;

    // 4. Read a line of text (including spaces)
    cin.ignore(); // To clear the newline left by previous input
    string lineStr;
    cout << "Enter a line of text: ";
    getline(cin, lineStr);
    cout << "You entered line: " << lineStr << endl;

    // 5. Concatenation and character access
    string s1 = "fam";
    string s2 = "ily";
    string concatenated = s1 + s2; // "family"
    cout << "Concatenated: " << concatenated << endl;
    cout << "Second character of s1: " << s1[1] << endl;

    // 6. Comparison
    cout << "Comparison of s2 and s1: " << s2.compare(s1) << endl;

    // 7. Check if string is empty
    if (!s1.empty()) cout << "s1 is not empty" << endl;

    // 8. Find, insert, substring
    cout << "Index of 'a' in s1: " << s1.find('a') << endl;
    s1.insert(2, "lol"); // Insert "lol" at index 2
    cout << "After insertion: " << s1 << endl;

    string subStr = s1.substr(4, 2); // Extract substring of length 2 from index 4
    cout << "Substring: " << subStr << endl;

    // 9. String to integer and integer to string conversion
    string numStr = "786";
    int num = stoi(numStr); // Convert string to int
    cout << "num + 2 = " << num + 2 << endl;

    int numInt = 786;
    cout << "Integer to string + '2': " << to_string(numInt) + "2" << endl;

    // 10. Sort characters in string
    sort(s1.begin(), s1.end());
    cout << "Sorted characters in s1: " << s1 << endl;

    // 11. Iterate and print characters individually
    cout << "Characters in s1:" << endl;
    for (char ch : s1) cout << ch << endl;

    cout << "Length of s1: " << s1.length() << endl;

    return 0;
}
