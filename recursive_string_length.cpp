#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Recursive String Length Calculator
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Computes the length of a string using recursion.
 *   Time Complexity: O(n)
 *   Space Complexity: O(n) due to recursion stack
 *
 * GitHub Repo Name: recursive_string_length
 */

// Recursive function to calculate string length
int recurLen(const string &str, int index = 0) {
    // Base case: end of string
    if (index == str.size())
        return 0;
    // Recursive step: 1 + length of remaining string
    return 1 + recurLen(str, index + 1);
}

int main() {
    string str;
    cout << "Enter a word: ";
    cin >> str;

    int length = recurLen(str);
    cout << "Length of the string: " << length << endl;

    return 0;
}
