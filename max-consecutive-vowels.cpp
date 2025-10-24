#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

/*
 * Program: Maximum Consecutive Vowels Finder
 * -------------------------------------------
 * Purpose: Determine the maximum number of consecutive vowels in a given string.
 * Efficiency:
 *  - Time Complexity: O(n), n = length of string
 *  - Space Complexity: O(1) additional memory
 * Features:
 *  - Case-insensitive vowel detection
 *  - Single pass through string for optimal performance
 *  - Clean, readable, and maintainable code suitable for professional portfolios
 */

bool isVowel(char ch) {
    // Convert uppercase to lowercase
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

int main() {
    string str;
    cout << "Enter a sentence: ";
    cin >> str; // Use cin for a single word. For full sentences, getline(cin, str);

    int maxConsecutive = 0; // Tracks maximum consecutive vowels
    int currentCount = 0;   // Tracks current consecutive vowel sequence

    // Traverse the string once
    for (char ch : str) {
        if (isVowel(ch)) {
            currentCount++;               // Increment current sequence
            maxConsecutive = max(maxConsecutive, currentCount); // Update max if needed
        } else {
            currentCount = 0;             // Reset count if not a vowel
        }
    }

    cout << "The maximum number of consecutive vowels: " << maxConsecutive << endl;

    return 0;
}
