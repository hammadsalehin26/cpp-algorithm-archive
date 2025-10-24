#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
       Most Frequent Character Finder in a String
  ----------------------------------------------------------

  Objective:
    Identify the character that appears most frequently in a given word or sentence.

  Technical Highlights:
    - Single pass to count character frequencies.
    - Handles both lowercase and uppercase letters.
    - Time Complexity: O(n) where n = length of string.
    - Space Complexity: O(1) — fixed array of size 26.
    - Uses array indexing for fast lookups instead of maps.

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

int main() {
    string str;
    cout << "Enter a word or sentence: ";
    cin >> str;  // Reads a word. For full sentence use getline(cin, str);

    int freq[26] = {0};  // Frequency array for letters a-z

    // Count frequencies of each character
    for (char c : str) {
        if (isalpha(c)) {                  // Consider only alphabetic characters
            c = tolower(c);                // Normalize to lowercase
            freq[c - 'a']++;
        }
    }

    // Find the character with the maximum frequency
    int maxFreq = 0;
    char mostFreqChar = 'a';
    for (int i = 0; i < 26; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            mostFreqChar = 'a' + i;
        }
    }

    // Output the result
    cout << "The most frequent character: " << mostFreqChar << endl;
    cout << "It appears " << maxFreq << " times!" << endl;

    return 0;
}
