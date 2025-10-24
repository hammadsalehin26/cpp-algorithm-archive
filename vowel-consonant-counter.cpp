/**
 * @file vowel_consonant_counter.cpp
 * @brief Counts the number of vowels and consonants in a given string.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * - Input: A single word containing English letters
 * - Output: Number of vowels and consonants in the word
 *
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Checks if a character is a vowel
 * 
 * @param ch Character to check
 * @return true if vowel, false otherwise
 */
bool isVowel(char ch) {
    ch = tolower(ch); // Normalize to lowercase
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    cout << "Enter a word: ";
    cin >> str;

    int vowels = 0, consonants = 0;

    for (char ch : str) {
        if (isalpha(ch)) { // Only consider letters
            if (isVowel(ch))
                ++vowels;
            else
                ++consonants;
        }
    }

    cout << "The number of vowels: " << vowels << "\n";
    cout << "The number of consonants: " << consonants << "\n";

    return 0;
}
