#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Efficient Anagram Checker
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 * This program checks whether two input strings are anagrams of each other.
 * Uses a fixed-size frequency array to count character occurrences.
 * Optimized for O(n) time and O(1) space complexity.
 */

bool areAnagrams(const string &A, const string &B) {
    if (A.length() != B.length()) return false; // Quick length check

    int H[26] = {0}; // Frequency array for lowercase letters

    for (char ch : A) {
        H[ch - 'a']++; // Increment count for string A
    }

    for (char ch : B) {
        H[ch - 'a']--; // Decrement count for string B
        if (H[ch - 'a'] < 0) return false; // Early exit if mismatch found
    }

    return true;
}

int main() {
    string A = "verbose";
    string B = "observe";

    if (areAnagrams(A, B)) {
        cout << "It's an Anagram" << endl;
    } else {
        cout << "Not an Anagram" << endl;
    }

    return 0;
}
