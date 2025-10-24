#include <iostream>
using namespace std;

/*
  ----------------------------------------------------------
           Optimized Number Guessing Game — C++
  ----------------------------------------------------------

  Objective:
    - Implement a minimalistic guessing game.
    - The player has limited attempts to guess the secret number.
    - Demonstrates efficient loop control, conditional logic,
      and user interaction.

  Technical Highlights:
    - Time Complexity   : O(1) per iteration (bounded by guessLimit)
    - Space Complexity  : O(1)
    - Uses clean logical constructs with minimal overhead
    - Robust input structure and termination handling
    - Example of efficient use of control flags and loops

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// ----------------------------------------------------------
// Function: main
// Purpose : Entry point of the program
// ----------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int secretNum = 7;     // The target number to guess
    const int guessLimit = 3;    // Total allowed attempts

    int guess = 0;               // Current guess input
    int guessCount = 0;          // Number of attempts made
    bool limitReached = false;   // Flag indicating if attempts are over

    cout << "----------------------------------------\n";
    cout << "     Number Guessing Game Initialized    \n";
    cout << "----------------------------------------\n";

    // Main guessing loop (runs until success or limit reached)
    while (guess != secretNum) {
        if (guessCount < guessLimit) {
            cout << "Enter a number: ";
            cin >> guess;
            ++guessCount;
        } else {
            limitReached = true;
            cout << "You have exhausted your lives!!\n";
            break;
        }
    }

    // Post-condition: Check if player succeeded
    if (!limitReached)
        cout << "You win!\n";

    return 0;
}
