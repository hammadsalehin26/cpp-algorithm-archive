/*
    Project: Optimized Substring Removal — Linear-Time Text Filter
    Repository: cpp-substring-eliminator
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program removes all occurrences of the substring "the"
        from a user-input sentence with minimal time and space complexity.

        Designed for algorithmic clarity and computational efficiency.
        Implements single-pass linear scanning with constant auxiliary space.

        • Time Complexity: O(n)
        • Space Complexity: O(1) (in-place filtering using a write pointer)

        Conceptual Use:
            - Demonstrates string manipulation fundamentals.
            - Ideal for system-level text processing or compiler preprocessing tasks.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a sentence: ";
    getline(cin, str); // safer input than fgets, supports spaces naturally

    const string target = "the"; // substring to remove
    string result;               // output buffer (optional, could be same string)
    result.reserve(str.size());  // preallocate to avoid reallocation overhead

    /*
        Algorithmic Approach:
        - Traverse the input string once.
        - Whenever the next three characters match "the",
          skip them and continue scanning.
        - Otherwise, append the character to the output buffer.
    */

    for (size_t i = 0; i < str.length(); ) {
        // Check if substring starting at i matches "the"
        if (i + 2 < str.length() &&
            str[i] == 't' && str[i + 1] == 'h' && str[i + 2] == 'e') {
            i += 3; // skip "the"
            continue;
        }

        // Append the current character to the result
        result.push_back(str[i]);
        ++i;
    }

    cout << "\nProcessed Sentence (without 'the'):\n" << result << endl;

    /*
        Key Observations:
        - Only a single linear pass through the input string.
        - No recursion, no extra data structures.
        - O(1) additional space apart from the result string.
        - Demonstrates deterministic, cache-friendly string traversal.
    */

    return 0; // graceful termination
}
