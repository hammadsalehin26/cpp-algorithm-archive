/**
 * @file space_condensor.cpp
 * @brief Efficient removal of consecutive spaces in a sentence.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program reads a sentence from the user and eliminates all consecutive
 * spaces, leaving only single spaces between words. The algorithm is designed
 * to perform the task in O(n) time and O(1) extra space.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(n) — single pass through the input string.
 * Space : O(1) — modifies string in place without additional arrays.
 */

#include <iostream>
#include <string>
using namespace std;

/**
 * @brief Removes consecutive spaces from the input string in place.
 * 
 * @param str Reference to the string to be processed.
 */
void removeConsecutiveSpaces(string &str) {
    int index = 0;  // Write position
    bool prevSpace = false;  // Track previous character

    for (char ch : str) {
        if (ch == ' ') {
            if (!prevSpace) {      // Write only first space in a run
                str[index++] = ch;
                prevSpace = true;
            }
        } else {
            str[index++] = ch;
            prevSpace = false;
        }
    }

    // Resize string to new length
    str.resize(index);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string sentence;
    cout << "Enter a sentence:\n";
    getline(cin, sentence);

    removeConsecutiveSpaces(sentence);

    cout << "\nProcessed Sentence:\n";
    cout << sentence << "\n";

    cout << "\n[Execution Complete — Space Condensor by Hammad Salehin]\n";
    return 0;
}
