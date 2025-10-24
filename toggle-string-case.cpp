/*
 * Program: Toggle String Case
 * -----------------------------------------------------
 * Purpose:
 *   - Convert uppercase letters to lowercase and vice versa
 *     for each character in a given string.
 *
 * Institution: Jadavpur University
 * Technical Focus: ASCII manipulation, In-place operations
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Initialize character array
    char str[] = "w5lCome";

    // Traverse string until null character
    for (int i = 0; str[i] != '\0'; i++) {
        if (isupper(str[i])) {
            // Convert uppercase to lowercase
            str[i] = tolower(str[i]);
        } else if (islower(str[i])) {
            // Convert lowercase to uppercase
            str[i] = toupper(str[i]);
        }
        // Non-alphabetic characters remain unchanged
    }

    // Output the toggled string
    cout << str << endl;

    return 0;
}
