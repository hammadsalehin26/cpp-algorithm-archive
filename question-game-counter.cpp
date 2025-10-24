#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Sentence Word Analyzer
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Reads a sentence and a word.
 *  - Calculates:
 *      1. Length of the sentence (excluding newline)
 *      2. Number of words in the sentence
 *      3. Number of occurrences of the specified word
 *  - Performs all operations in a single pass wherever possible.
 */

int countWordOccurrences(const string& sentence, const string& word) {
    int count = 0;
    int n = sentence.size();
    int wlen = word.size();

    for (int i = 0; i <= n - wlen; ) {
        // Check if the substring matches the word
        if (sentence.substr(i, wlen) == word &&
            (i == 0 || isspace(sentence[i - 1])) &&
            (i + wlen == n || isspace(sentence[i + wlen]))) {
            count++;
            i += wlen; // Move past the current match
        } else {
            i++;
        }
    }
    return count;
}

int main() {
    string sentence, word;

    // Input sentence
    cout << "Enter the sentence: ";
    getline(cin, sentence);

    // Input word to search
    cout << "Enter the word: ";
    cin >> word;

    // Compute sentence length (excluding newline)
    int sentenceLength = sentence.size();
    cout << "Length of the sentence: " << sentenceLength << endl;

    // Count words by counting spaces + 1
    int wordCount = 0;
    bool inWord = false;
    for (char ch : sentence) {
        if (!isspace(ch)) {
            if (!inWord) {
                inWord = true;
                wordCount++;
            }
        } else {
            inWord = false;
        }
    }
    cout << "Number of words: " << wordCount << endl;

    // Count occurrences of the specified word
    int occurrences = countWordOccurrences(sentence, word);
    cout << "Occurrences of \"" << word << "\": " << occurrences << endl;

    return 0;
}
