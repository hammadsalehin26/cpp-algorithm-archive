#include <bits/stdc++.h>
using namespace std;

/*
  Bitwise Duplicate Character Detector
  ------------------------------------
  Description:
    This program identifies duplicate lowercase characters in a string
    using bitwise manipulation — an exceptionally space-optimized technique
    that replaces auxiliary arrays with a single integer bitmask.

  Algorithmic Insight:
    - Each lowercase letter ('a'–'z') is mapped to a unique bit position [0–25].
    - For each character:
        1. Compute its bit representation: (1 << (char - 'a'))
        2. Check if this bit is already set in the hash integer (H)
        3. If yes → character is a duplicate
        4. Otherwise → set that bit in H
    - This approach uses each bit of an integer as a presence flag for a letter.

  Complexity Analysis:
    Time Complexity:  O(n)
        → Single linear traversal through the input string.
    Space Complexity: O(1)
        → Uses only two integer variables regardless of input length.

  Constraints:
    - Supports only lowercase English alphabets ('a'–'z').
    - Efficient for short to moderate strings (fits within 32-bit mask).

  Author: Engineered with bit-level elegance and algorithmic rigor
  Institution: Jadavpur University
*/

int main() {
    string input;
    cout << "Enter a lowercase string: ";
    cin >> input;

    long int H = 0; // Bitmask for tracking seen characters
    long int x = 0; // Temporary bitmask for each character

    cout << "\nDuplicate Character Report:\n";
    bool hasDuplicate = false;

    for (char c : input) {
        if (c >= 'a' && c <= 'z') {
            x = 1;
            x = x << (c - 'a'); // Compute bit corresponding to character

            if (x & H) { // If bit already set, duplicate found
                cout << "'" << c << "' is a duplicate\n";
                hasDuplicate = true;
            } else {
                H |= x; // Mark this character as seen
            }
        }
    }

    if (!hasDuplicate)
        cout << "No duplicate characters found.\n";

    return 0;
}
