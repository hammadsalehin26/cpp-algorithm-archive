#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
           Efficient Happy Number Checker — C++
  ----------------------------------------------------------

  Objective:
    - Determine whether a given integer is a "Happy Number".
    - A number is happy if repeatedly replacing it with the sum 
      of the squares of its digits eventually results in 1.

  Technical Highlights:
    - Time Complexity  : O(log n) — proportional to the number of digits.
    - Space Complexity : O(1) — no extra data structures used.
    - Implements Floyd’s Cycle Detection Algorithm to 
      efficiently detect repeating sequences.
    - Designed for mathematical precision and minimal overhead.

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

// ----------------------------------------------------------
// Function: sumOfDigitSquares
// Purpose : Computes the sum of squares of digits of n.
// ----------------------------------------------------------
inline int sumOfDigitSquares(int n) {
    int sum = 0;
    while (n > 0) {
        int rem = n % 10;          // Extract last digit
        sum += rem * rem;          // Add square of the digit
        n /= 10;                   // Remove last digit
    }
    return sum;
}

// ----------------------------------------------------------
// Function: isHappyNumber
// Purpose : Checks if a number is happy using Floyd’s algorithm.
// ----------------------------------------------------------
bool isHappyNumber(int n) {
    int slow = n;                  // Moves one step at a time
    int fast = n;                  // Moves two steps at a time

    do {
        slow = sumOfDigitSquares(slow);                // Move one step
        fast = sumOfDigitSquares(sumOfDigitSquares(fast)); // Move two steps
    } while (slow != fast);                             // Detect cycle

    return (slow == 1); // If 1 reached → Happy Number
}

// ----------------------------------------------------------
// Function: main
// Purpose : Entry point — handles I/O and displays result.
// ----------------------------------------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Input validation (non-positive integers are not considered)
    if (n <= 0) {
        cout << "Enter a positive integer only.\n";
        return 0;
    }

    // Evaluate and display result
    if (isHappyNumber(n))
        cout << "It is a Happy Number!!\n";
    else
        cout << "It is not a Happy Number!!\n";

    return 0;
}
