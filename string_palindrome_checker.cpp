/**
 * @file string_palindrome_checker.cpp
 * @brief Efficiently checks if a given string is a palindrome.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * A palindrome string reads the same forwards and backwards.
 * This program compares characters from both ends moving toward the center.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n/2) ~ O(n) — Traverses half of the string
 * Space : O(1)       — Uses constant extra space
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
    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            return false; // Mismatch found
        }
        left++;
        right--;
    }
    return true; // No mismatches, string is palindrome
}

int main() {
    string str;
    cout << "Enter a word: ";
    cin >> str;

    if (isPalindrome(str))
        cout << "It is a palindrome string\n";
    else
        cout << "It is not a palindrome string\n";

    return 0;
}
