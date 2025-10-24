/**
 * @file case_dominance_converter.cpp
 * @brief Converts a string to lowercase or uppercase depending on which case dominates.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * - Input: A string S (1 <= |S| <= 100) containing uppercase and lowercase letters
 * - Output: Convert all characters to lowercase if lowercase letters >= uppercase letters
 *           Convert all characters to uppercase otherwise
 *
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Converts string based on case dominance
 * 
 * @param S Input string
 * @return string Converted string
 */
string lowerDominion(string &S) {
    if (S.empty() || S.length() > 100) {
        cerr << "Invalid input!" << endl;
        exit(1);
    }

    int lowerCount = 0, upperCount = 0;

    // Count lowercase and uppercase letters in one pass
    for (char ch : S) {
        if (islower(ch)) lowerCount++;
        else if (isupper(ch)) upperCount++;
    }

    // Decide which case dominates and convert accordingly
    if (lowerCount >= upperCount) {
        for (char &ch : S) ch = tolower(ch);
    } else {
        for (char &ch : S) ch = toupper(ch);
    }

    return S;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    cin >> S;

    cout << lowerDominion(S) << "\n";

    return 0;
}
