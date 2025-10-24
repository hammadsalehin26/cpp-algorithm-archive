#include <iostream>
#include <string>

using namespace std;

/*
 * Program: Substring Occurrence Counter
 * -------------------------------------
 * Purpose: Count the number of times a substring appears in a given string.
 * Efficiency:
 *  - Time Complexity: O(n * m) in worst case (n = length of string, m = length of substring)
 *  - Space Complexity: O(1) additional memory (ignores input strings)
 * Features:
 *  - Uses standard C++ strings for safer and clearer operations
 *  - Handles multiple occurrences efficiently
 *  - Robust and readable, suitable for professional portfolios
 */

int main() {
    string str, substr;

    // Input the main string
    cout << "Enter a string: ";
    cin >> str;

    // Input the substring to search for
    cout << "Enter a substring: ";
    cin >> substr;

    int n = str.length();
    int m = substr.length();
    int count = 0; // Number of times substring occurs

    // Traverse the main string
    for (int i = 0; i <= n - m; i++) {
        bool match = true;

        // Check substring match at current position
        for (int j = 0; j < m; j++) {
            if (str[i + j] != substr[j]) {
                match = false;
                break;
            }
        }

        if (match)
            count++;
    }

    // Output the result
    if (count > 0)
        cout << "The substring exists in the given string " << count << " time(s)!!" << endl;
    else
        cout << "The substring does not exist in the given string!!" << endl;

    return 0;
}
