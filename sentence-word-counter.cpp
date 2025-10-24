/**
 * @file sentence_word_counter.cpp
 * @brief Counts the number of words in a given sentence efficiently.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Reads a line of text from the user and counts the number of words.
 * A word is defined as a sequence of non-space characters separated by spaces.
 * Uses minimal memory and a single-pass algorithm for O(n) efficiency.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — single pass through the sentence
 * Space : O(1) — only counters and input storage
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence); // Read entire line safely

    int wordCount = 0;
    bool inWord = false; // Tracks if currently inside a word

    // Iterate through each character in the sentence
    for (char ch : sentence) {
        if (!isspace(ch)) {
            if (!inWord) {
                wordCount++;  // New word found
                inWord = true;
            }
        } else {
            inWord = false; // Space ends current word
        }
    }

    cout << "Number of words in the sentence: " << wordCount << "\n";
    cout << "\n[Execution Complete — Sentence Word Counter by Hammad Salehin]\n";

    return 0;
}
