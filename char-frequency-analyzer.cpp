#include <bits/stdc++.h>
using namespace std;

/*
  Character Frequency & Duplicate Detector
  ----------------------------------------
  Description:
    This program identifies all duplicate lowercase characters in a given
    string and reports how many times each occurs.

  Core Algorithmic Idea:
    - Utilize a fixed-size frequency array of length 26 (for 'a' to 'z').
    - Traverse the string once and increment frequency for each character.
    - A second linear pass reports characters whose frequency > 1.

  Computational Complexity:
    Time Complexity:  O(n)
        - Single traversal for counting + single traversal for reporting.
    Space Complexity: O(1)
        - Fixed auxiliary space of 26 integers (constant space w.r.t input size).

  Engineering Insight:
    - The program exploits ASCII uniformity by mapping each lowercase character
      to an index using (c - 'a').
    - The algorithm leverages **data locality**, ensuring cache-friendly
      memory access.
    - Optimized for **branch predictability** and **deterministic runtime**.

  Author: Crafted with precision, clarity, and computational elegance
  Institution: Jadavpur University
*/

int main() {
    string input;
    cout << "Enter a lowercase string: ";
    cin >> input;

    int freq[26] = {0}; // Frequency array for 'a' to 'z'

    // Step 1: Populate frequency map
    for (char c : input) {
        if (c >= 'a' && c <= 'z') {
            freq[c - 'a']++; // Map character to index and increment frequency
        }
    }

    // Step 2: Report duplicates
    cout << "\nDuplicate Character Report:\n";
    bool hasDuplicate = false;

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 1) {
            cout << "'" << static_cast<char>(i + 'a')
                 << "' appears " << freq[i] << " times.\n";
            hasDuplicate = true;
        }
    }

    if (!hasDuplicate)
        cout << "No duplicate characters found.\n";

    return 0;
}
