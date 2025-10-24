/*
    Project: C++ String Operations Demo
    Repository: cpp-string-operations-demo
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates a variety of string operations in C++:
        - Input/output
        - Construction and initialization
        - Concatenation
        - Accessing characters
        - Comparison
        - Substring, insertion, erasure
        - Conversion between strings and numbers
        - Sorting characters
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1. Input and Output
    string str;
    cout << "Enter a string: ";
    cin >> str;              // Reads a single word
    cout << "You entered: " << str << "\n";

    // 2. String initialization
    string str1(5, 'n');     // "nnnnn"
    cout << "String of 5 'n's: " << str1 << "\n";

    string str2 = "ApniKaksha";
    cout << "Predefined string: " << str2 << "\n";

    cin.ignore(); // Clear newline from buffer before getline
    string str3;
    cout << "Enter a line of text: ";
    getline(cin, str3);      // Reads an entire line
    cout << "You entered: " << str3 << "\n";

    // 3. Concatenation
    string s1 = "fam";
    string s2 = "ily";
    cout << "Concatenated string: " << s1 + s2 << "\n";

    // 4. Character access
    cout << "Second character of s1: " << s1[1] << "\n";

    // 5. Comparison
    cout << "Comparison of s2 and s1: " << s2.compare(s1) << "\n";

    // 6. Check empty
    if (!s1.empty()) cout << "s1 is not empty\n";

    // 7. Find, insert, and erase
    cout << "Index of 'a' in s1: " << s1.find('a') << "\n";
    s1.insert(2, "lol");     // Inserts "lol" at index 2
    cout << "After insertion: " << s1 << "\n";

    // 8. Iterating through characters
    cout << "Characters in s1:\n";
    for (char ch : s1) cout << ch << "\n";

    // 9. Substring
    string s4 = s1.substr(4, 2); // From index 4, length 2
    cout << "Substring of s1 (4,2): " << s4 << "\n";

    // 10. String to int conversion
    str3 = "786";
    int x = stoi(str3);
    cout << "Converted to int + 2: " << x + 2 << "\n";

    // 11. Int to string conversion
    int x1 = 786;
    cout << "Converted to string and concatenated: " << to_string(x1) + "2" << "\n";

    // 12. Sorting characters in string
    sort(s1.begin(), s1.end());
    cout << "Sorted characters in s1: " << s1 << "\n";

    return 0;
}
