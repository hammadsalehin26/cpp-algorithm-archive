/*
--------------------------------------------------------------
    Project      : Word Shortener
    Repository   : word_shortener
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Convert a list of words into their short forms.
        - Words of length <=10 remain unchanged.
        - Words of length >10 are shortened as: first letter + (length-2) + last letter.
        - Efficient with O(n) time and O(n) space for n words.
--------------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

// Function to generate short form of a single word
string shortForm(const string& str) {
    int len = str.length();

    // If word is short enough, return as is
    if (len <= 10) {
        return str;
    }

    // Otherwise, return short form: first letter + (length-2) + last letter
    return str.front() + to_string(len - 2) + str.back();
}

int main() {
    ios::sync_with_stdio(false); // Fast I/O
    cin.tie(nullptr);

    int n;
    cin >> n;

    // Validate input
    if (n < 1 || n > 100) {
        cerr << "Number of words must be between 1 and 100.\n";
        return 0;
    }

    vector<string> words(n);

    // Input words
    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    // Process and print each word's short form
    for (const auto& word : words) {
        cout << shortForm(word) << "\n";
    }

    return 0;
}
