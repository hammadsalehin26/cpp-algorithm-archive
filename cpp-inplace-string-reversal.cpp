/*
    Project: In-Place String Reversal — Constant-Space Character Manipulation
    Repository: cpp-inplace-string-reversal
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program reverses a given word (string) directly in memory
        with optimal time and space efficiency.

        Algorithmic Objectives:
            → Time Complexity: O(n)
            → Space Complexity: O(1)
            → In-place transformation (no auxiliary containers)
        
        Conceptual Overview:
            Utilizes a two-pointer technique where characters are swapped
            symmetrically from both ends of the string until they meet at the center.
            This ensures linear traversal with zero additional storage cost.

        Application Context:
            - String processing algorithms
            - Compiler parsing routines
            - Memory-optimized data manipulation
*/

#include <iostream>
#include <string>
using namespace std;

/*
    Function: reverseString
    Purpose : Reverses the input string in place.
    Input   : Reference to a std::string
    Output  : Mutates the original string to its reversed form
    Logic   :
        - Initialize two indices: left (start) and right (end)
        - Swap characters until the indices converge
*/
void reverseString(string &s) {
    int left = 0;
    int right = static_cast<int>(s.size()) - 1;

    while (left < right) {
        // Swap characters using std::swap for clarity and safety
        swap(s[left], s[right]);
        ++left;
        --right;
    }
}

/*
    Function: main
    Role    : Entry point of the program.
    Steps   :
        1. Prompt user for input word.
        2. Perform in-place reversal using reverseString().
        3. Output the reversed string clearly.
*/
int main() {
    string str;

    cout << "Enter a word: ";
    cin >> str;

    reverseString(str);

    cout << "Reversed String: " << str << endl;

    /*
        Technical Highlights:
        - Single traversal: O(n)
        - No additional memory allocation beyond the string itself.
        - Cache-efficient due to sequential character access.
        - Demonstrates deterministic, low-level control flow
          suitable for embedded and systems applications.
    */

    return 0; // Successful program termination
}
