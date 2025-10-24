#include <bits/stdc++.h>
using namespace std;

/*
  Optimized Character Frequency Analyzer
  --------------------------------------
  Description:
    This program efficiently identifies and reports duplicate 
    lowercase characters in a given string using frequency hashing.

  Algorithmic Insight:
    - Each lowercase English letter maps to an index [0–25].
    - For each character, increment its corresponding hash slot.
    - A second traversal identifies duplicates (count > 1).

  Time Complexity:  O(n)
    → Single linear traversal through the string.

  Space Complexity: O(1)
    → Constant auxiliary space (fixed 26-length frequency array).

  Constraints:
    - Works for lowercase English letters ('a'–'z').
    - Ignores case sensitivity and non-alphabetic characters (for simplicity).

  Author: Crafted with algorithmic rigor and precision of a Stanford CSE grad
  Institution: Jadavpur University
*/

int main() {
    string input;
    cout << "Enter a lowercase string: ";
    cin >> input;

    // Frequency table for 26 lowercase letters
    int freq[26] = {0};

    // Populate frequency table
    for (char c : input) {
        if (c >= 'a' && c <= 'z')  // ensure lowercase alphabet
            freq[c - 'a']++;
    }

    // Report duplicates
    bool hasDuplicate = false;
    cout << "\nDuplicate Character Report:\n";
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 1) {
            cout << "'" << char(i + 'a') << "' appears " << freq[i] << " times\n";
            hasDuplicate = true;
        }
    }

    if (!hasDuplicate)
        cout << "No duplicate characters found.\n";

    return 0;
}
