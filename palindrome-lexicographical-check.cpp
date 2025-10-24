#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Palindrome and Lexicographical Checker
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Reverses a given string
 *  - Checks if the string is a palindrome
 *  - Compares the original and reversed string lexicographically
 *  - Optimized for minimal time and space complexity
 */

int main() {
    char A[] = "madam";  // Input string
    int len = strlen(A);  // Length of string

    // Reverse string in-place to avoid extra space
    char B[len + 1];      // Buffer for reversed string
    for (int i = 0; i < len; i++) {
        B[i] = A[len - 1 - i];
    }
    B[len] = '\0';        // Null-terminate reversed string

    cout << "Reversed String: " << B << endl;

    // Check if palindrome
    bool isPalindrome = true;
    for (int i = 0; i < len; i++) {
        if (A[i] != B[i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome) {
        cout << "Palindrome String" << endl;
    } else {
        // Lexicographical comparison
        int cmp = strcmp(A, B);
        if (cmp < 0) {
            cout << "Smaller Lexicographically" << endl;
        } else {
            cout << "Larger Lexicographically" << endl;
        }
    }

    return 0;
}
