/**
 * @file character_intro.cpp
 * @brief Demonstrates basic string and integer usage in C++ with robust I/O.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * This program introduces a character by name and age, modifies the name
 * to demonstrate variable mutability, and outputs information to the console.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) — constant-time operations.
 * Space : O(1) — fixed memory allocation for primitive and string variables.
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Initial character properties
    string character_name = "Hammad";  // Character name
    int character_age = 19;            // Character age

    // Output original character info
    cout << "Hello, my name is " << character_name << "\n";
    cout << "My age is " << character_age << "\n";

    // Modify character_name to introduce a friend
    character_name = "Raj";

    // Output friend's info
    cout << "My friend's name is " << character_name << "\n";
    cout << "His age is " << character_age << "\n";

    cout << "\n[Execution Complete — Character Intro by Hammad Salehin]\n";
    return 0;
}
