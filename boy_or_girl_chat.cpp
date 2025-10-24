/*
 * Project: Boy or Girl Chat Decision
 * Repository: boy_or_girl_chat
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Determines whether to "CHAT WITH HER!" or "IGNORE HIM!" based on
 * the number of distinct letters in the username:
 *   - Even number of distinct letters → Girl → Chat
 *   - Odd number of distinct letters → Boy → Ignore
 *
 * Time Complexity:  O(n) - single pass through the string
 * Space Complexity: O(1) - fixed-size array for letter frequency
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

// Function to determine if username corresponds to a girl
bool isGirl(const string &username) {
    int freq[26] = {0}; // Frequency array for letters a-z

    for (char ch : username) {
        ch = tolower(ch);      // Normalize to lowercase
        if (ch >= 'a' && ch <= 'z')
            freq[ch - 'a'] = 1; // Only mark presence of letter
    }

    int distinctCount = accumulate(freq, freq + 26, 0); // Count distinct letters

    return (distinctCount % 2 == 0); // Even → Girl, Odd → Boy
}

int main() {
    string username;
    cin >> username;

    if (isGirl(username))
        cout << "CHAT WITH HER!" << endl;
    else
        cout << "IGNORE HIM!" << endl;

    return 0;
}
