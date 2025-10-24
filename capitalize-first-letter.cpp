/**
 * @file capitalize_first_letter.cpp
 * @brief Capitalizes the first character of a string.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * - Input: A non-empty string s
 * - Output: String with its first character converted to uppercase
 *
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Capitalizes the first character of a string
 * 
 * @param s Input string (modified in-place)
 * @return string Resulting string with first letter capitalized
 */
string capital(string &s) {
    if (!s.empty()) {
        s[0] = toupper(s[0]);  // Convert first character to uppercase
    }
    return s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    cout << capital(s) << "\n";

    return 0;
}
