/**
 * @file balanced_parentheses_checker.cpp
 * @brief Checks whether an expression has balanced parentheses, brackets, and braces.
 * @author Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program:
 * 1. Uses a stack to validate if parentheses '()', brackets '[]', and braces '{}' are balanced in an expression
 * 2. Efficiently performs the check in a single pass
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — Single traversal of the expression
 * Space : O(n) — Stack stores at most n elements (worst-case)
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Function to check if a character is an opening bracket
 */
inline bool isOpening(char ch) {
    return ch == '(' || ch == '[' || ch == '{';
}

/**
 * @brief Function to check if a character is a closing bracket
 */
inline bool isClosing(char ch) {
    return ch == ')' || ch == ']' || ch == '}';
}

/**
 * @brief Returns true if opening and closing brackets match
 */
bool isMatching(char opening, char closing) {
    return (opening == '(' && closing == ')') ||
           (opening == '[' && closing == ']') ||
           (opening == '{' && closing == '}');
}

/**
 * @brief Checks whether the expression has balanced parentheses, brackets, and braces
 */
bool isBalanced(const string &exp) {
    stack<char> s;

    for (char ch : exp) {
        if (isOpening(ch)) {
            s.push(ch);  // push opening brackets
        } else if (isClosing(ch)) {
            if (s.empty()) return false;      // no matching opening
            if (!isMatching(s.top(), ch)) return false; // mismatch
            s.pop();                         // valid pair, pop
        }
    }

    return s.empty(); // stack should be empty if fully balanced
}

int main() {
    string expression = "{[a+b]*[c-d]/e}";
    cout << "Expression: " << expression << endl;

    if (isBalanced(expression))
        cout << "Parentheses are balanced ✅" << endl;
    else
        cout << "Parentheses are NOT balanced ❌" << endl;

    return 0;
}
