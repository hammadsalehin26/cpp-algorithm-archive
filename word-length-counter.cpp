#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Word Length Counter
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Counts the number of words of a specified length in a sentence.
 *  - Processes the string in a single pass for optimal efficiency.
 *  - Uses minimal additional space (only counters, no arrays needed).
 */

int countWordsOfLength(const string& str, int targetLength) {
    int count = 0;      // Total words of target length
    int wordLen = 0;    // Current word length
    
    for (char ch : str) {
        if (!isspace(ch) && ch != '\0' && ch != '\n') {
            // Increment current word length for non-space characters
            wordLen++;
        } else if (wordLen > 0) {
            // End of a word: check if it matches target length
            if (wordLen == targetLength)
                count++;
            wordLen = 0;  // Reset for next word
        }
    }
    // Handle last word if string doesn't end with space
    if (wordLen == targetLength)
        count++;

    return count;
}

int main() {
    string sentence;
    int targetLength;

    cout << "Enter a sentence: ";
    getline(cin, sentence);

    cout << "Enter the target word length: ";
    cin >> targetLength;

    int occurrences = countWordsOfLength(sentence, targetLength);
    cout << "Words of length " << targetLength << " occur " 
         << occurrences << " times!" << endl;

    return 0;
}
