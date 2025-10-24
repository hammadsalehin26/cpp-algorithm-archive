/**
 * @file palindrome_lex_compare.cpp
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
 * Time  : O(n) — Single pass to check palindrome & comparison
 * Space : O(1) — Only uses index variables, no extra arrays
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    int n = str.size();
    bool isPalindrome = true;
    int lexResult = 0; // 0: equal, -1: original<reversed, 1: original>reversed

    // Single pass for both palindrome and lexicographic comparison
    for (int i = 0; i < n / 2; ++i) {
        char left = str[i];
        char right = str[n - 1 - i];

        // Check palindrome
        if (left != right)
            isPalindrome = false;

        // Lexicographic comparison only if not already determined
        if (lexResult == 0) {
            if (left < right) lexResult = -1;
            else if (left > right) lexResult = 1;
        }
    }

    // If the string has odd length, compare the middle character for lex order
    if (n % 2 == 1 && lexResult == 0) {
        char mid = str[n / 2];
        if (mid < mid) lexResult = -1; // technically always 0, kept for completeness
    }

    // Output results
    if (isPalindrome) {
        cout << "Palindrome String" << endl;
    } else {
        if (lexResult < 0) cout << "Smaller Lexicographically" << endl;
        else if (lexResult > 0) cout << "Larger Lexicographically" << endl;
        else cout << "Equal to its Reverse" << endl;
    }

    return 0;
}
