/**
 * @file alternate_string_combiner.cpp
 * @brief Combines two strings by alternating their characters in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program combines two input strings into a new string by alternately
 * adding corresponding character ASCII values and storing cumulative results.
 * Implementation ensures safe memory handling, minimal space, and O(n) time.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(max(len1, len2)) — iterates through both strings once
 * Space : O(n) — output string of length sum of input strings
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Combines two strings alternately using cumulative addition.
 * @param str1 First input string
 * @param str2 Second input string
 * @return Resulting combined string
 */
string altString(const string &str1, const string &str2) {
    int len1 = str1.size();
    int len2 = str2.size();
    int totalLen = max(len1, len2);

    string result;
    result.reserve(totalLen); // Allocate memory in advance for efficiency

    int prev = 0; // Tracks cumulative sum

    for (int i = 0; i < totalLen; ++i) {
        int c1 = (i < len1) ? str1[i] : 0;
        int c2 = (i < len2) ? str2[i] : 0;

        char combined = static_cast<char>((prev + c1 + c2) % 256); 
        // Modulo 256 ensures valid char range

        result.push_back(combined);
        prev = combined;
    }

    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str1, str2;
    cout << "Enter the first string: ";
    cin >> str1;
    cout << "Enter the second string: ";
    cin >> str2;

    string str3 = altString(str1, str2);

    cout << "Resulting combined string: " << str3 << "\n";

    cout << "\n[Execution Complete — Alternate String Combiner by Hammad Salehin]\n";
    return 0;
}
