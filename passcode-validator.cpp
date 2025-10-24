/**
 * @file passcode_validator.cpp
 * @brief Validates a passcode ensuring all characters are alphanumeric.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * Given a passcode string, check if it is valid. A valid passcode contains only
 * letters (uppercase/lowercase) and digits (0-9).
 *
 * Time Complexity: O(n) where n is length of the string
 * Space Complexity: O(1) (constant extra space)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Checks if the passcode is valid (alphanumeric only)
 * 
 * @param passcode The string to validate
 * @return true  if all characters are alphanumeric
 * @return false if any character is non-alphanumeric
 */
bool isValidPasscode(const string& passcode) {
    for (char ch : passcode) {
        // std::isalnum returns true if character is a letter or digit
        if (!isalnum(static_cast<unsigned char>(ch))) {
            return false;
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string passcode;
    cout << "Enter the passcode: ";
    cin >> passcode;

    if (isValidPasscode(passcode)) {
        cout << "The passcode is valid!!\n";
    } else {
        cout << "The passcode is invalid!!\n";
    }

    return 0;
}
