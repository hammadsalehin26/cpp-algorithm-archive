/**
 * @file string_palindrome_lex_compare.cpp
 * @brief Checks if a string is a palindrome and compares it lexicographically with its reverse.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program:
 * 1. Checks if a string reads the same forwards and backwards (palindrome check)
 * 2. Compares the original string with its reversed version lexicographically
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — Single pass to reverse & compare
 * Space : O(1) — Uses only fixed variables, no extra dynamic storage
 */

#include <iostream>
#include <string>
using namespace std;

/**
 * @brief Checks if a string is a palindrome
 * @param str The input string
 * @return true if palindrome, false otherwise
 */
bool isPalindrome(const string &str) {
    int left = 0, right = str.size() - 1;
    while (left < right) {
        if (str[left] != str[right])
            return false;
        left++;
        right--;
    }
    return true;
}

/**
 * @brief Compares the string lexicographically with its reversed version
 * @param str The input string
 * @return -1 if original < reversed, 0 if equal, 1 if original > reversed
 */
int lexCompareWithReverse(const string &str) {
    int n = str.size();
    for (int i = 0; i < n; i++) {
        char revChar = str[n - 1 - i];
        if (str[i] < revChar) return -1; // Original is smaller
        if (str[i] > revChar) return 1;  // Original is larger
    }
    return 0; // Strings are equal (palindrome)
}

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    if (isPalindrome(str)) {
        cout << "Palindrome String" << endl;
    } else {
        int cmp = lexCompareWithReverse(str);
        if (cmp < 0) cout << "Smaller Lexicographically" << endl;
        else if (cmp > 0) cout << "Larger Lexicographically" << endl;
    }

    return 0;
}
