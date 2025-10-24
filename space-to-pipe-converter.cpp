#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
      Space-to-Pipe Converter in C++
  ----------------------------------------------------------

  Objective:
    Replace all spaces in a user-provided sentence with '|'.

  Technical Notes:
    - Uses std::string to avoid manual buffer management.
    - Traverses the string only once: O(n) time complexity.
    - Minimal extra space used: modifies the string in-place.
    - Robust and easy-to-read, suitable for technical learning or production.

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

int main() {
    string str;

    // Prompt user for input sentence
    cout << "Enter a sentence: ";
    getline(cin, str);  // Read the full line including spaces

    // Traverse the string and replace spaces with '|'
    for (char &c : str) {
        if (c == ' ') {
            c = '|';
        }
    }

    // Output the modified string
    cout << str << endl;

    return 0;
}
