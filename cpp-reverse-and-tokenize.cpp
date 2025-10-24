/*
    Project: Reverse & Tokenize — Linear-Time String Manipulation in C++
    Repository: cpp-reverse-and-tokenize
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program performs two primary operations on a user-input sentence:
            1. Reverses the entire string in place.
            2. Prints each word of the reversed string on a new line.

        Algorithmic Highlights:
            - In-place reversal for O(1) extra space.
            - Tokenization using standard library stream-based parsing.
            - Fully deterministic and cache-friendly implementation.

        Computational Complexity:
            → Time Complexity: O(n)
            → Space Complexity: O(1)
*/

#include <iostream>
#include <sstream>
#include <string>
using namespace std;

/*
    Function: reverseString
    Purpose : Reverses the given string in place.
    Input   : Reference to std::string
    Output  : Mutates the string such that characters are reversed.
    Logic   :
        - Two-pointer approach (start and end indices).
        - Swap elements until pointers meet in the center.
*/
void reverseString(string &str) {
    int left = 0;
    int right = static_cast<int>(str.size()) - 1;

    while (left < right) {
        swap(str[left], str[right]);
        ++left;
        --right;
    }
}

/*
    Function: printWords
    Purpose : Extracts and prints words from the input string, one per line.
    Input   : Const reference to std::string
    Logic   :
        - Uses std::istringstream for tokenization.
        - Extracts each word using the >> operator.
*/
void printWords(const string &str) {
    istringstream iss(str);
    string word;

    cout << "\nWords in the reversed string:\n";
    while (iss >> word) {
        cout << word << endl;
    }
}

/*
    Function: main
    Role    : Entry point of the program.
    Steps   :
        1. Accept a sentence from user input.
        2. Reverse it in place.
        3. Display the reversed string.
        4. Tokenize and print each word separately.
*/
int main() {
    string input;

    cout << "Enter a sentence: ";
    getline(cin, input);

    reverseString(input);

    cout << "\nReversed String:\n" << input << endl;

    printWords(input);

    /*
        Technical Notes:
        - getline() ensures safe, multi-word input handling.
        - The algorithm runs in strict O(n) time with O(1) auxiliary space.
        - No dynamic memory or recursion is used.
        - Combines low-level efficiency with modern C++ idioms.
    */

    return 0; // Successful termination
}
