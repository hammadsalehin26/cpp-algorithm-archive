#include <bits/stdc++.h>
using namespace std;

/*
 * Program: String Analyzer
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Counts vowels, consonants, and words in a given string.
 *  - Uses a single pass for maximum efficiency.
 *  - Handles uppercase and lowercase letters accurately.
 *  - Optimized for minimal space (O(1) extra memory).
 */

int main() {
    string text = "How are you?";
    
    int vowelCount = 0;       // Count of vowels
    int consonantCount = 0;   // Count of consonants
    int wordCount = 0;        // Count of words
    bool inWord = false;      // Flag to detect word boundaries

    for (char ch : text) {
        // Check for vowels (both uppercase and lowercase)
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            vowelCount++;
        }
        // Check for consonants (letters that are not vowels)
        else if (isalpha(ch)) {
            consonantCount++;
        }

        // Word detection: transition from non-space to space/end
        if (!isspace(ch)) {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    // Display results
    cout << "Number of Vowels: " << vowelCount << endl;
    cout << "Number of Consonants: " << consonantCount << endl;
    cout << "Number of Words: " << wordCount << endl;

    return 0;
}
