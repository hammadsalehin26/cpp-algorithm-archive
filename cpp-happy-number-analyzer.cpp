/*
    Project: Happy Number Evaluation — Optimized Cycle Detection Algorithm
    Repository: cpp-happy-number-analyzer
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program determines whether a given integer is a "Happy Number".
        A Happy Number is defined as:
            → Starting with any positive integer,
              replace the number by the sum of the squares of its digits.
            → Repeat the process until the number becomes 1 (Happy),
              or loops endlessly (Unhappy).

        Algorithmic Design:
            - Uses Floyd’s Cycle Detection algorithm (Tortoise-Hare) for efficiency.
            - Avoids extra data structures (like hash sets) for O(1) space.
            - Operates in linear expected time relative to digit transformations.

        Performance Summary:
            • Time Complexity: O(log n)
              (since the number of digits reduces logarithmically per iteration)
            • Space Complexity: O(1)
              (constant auxiliary storage — no recursion or containers)
*/

#include <iostream>
using namespace std;

/*
    Function: sumOfSquareDigits
    Purpose : Computes the sum of the squares of the digits of an integer.
    Input   : integer 'n'
    Output  : integer representing the sum of squares of its digits

    Example :
        n = 19 → (1² + 9²) = 82
*/
int sumOfSquareDigits(int n) {
    int sum = 0;
    while (n > 0) {
        int rem = n % 10;
        sum += rem * rem;
        n /= 10;
    }
    return sum;
}

/*
    Function: isHappy
    Purpose : Determines if a number is happy using Floyd’s cycle detection.
    Logic   :
        - Uses two iterators (slow and fast) to detect repetition.
        - If sequence reaches 1 → Happy Number.
        - If a loop occurs (slow == fast) before 1 → Unhappy Number.
*/
bool isHappy(int n) {
    int slow = n;                 // moves one step per iteration
    int fast = sumOfSquareDigits(n); // moves two steps per iteration

    while (fast != 1 && slow != fast) {
        slow = sumOfSquareDigits(slow);
        fast = sumOfSquareDigits(sumOfSquareDigits(fast));
    }
    return fast == 1;
}

/*
    Function: main
    Role    : Entry point of the program.
    Steps   :
        1. Take user input.
        2. Validate positivity.
        3. Evaluate happiness using isHappy().
        4. Output status with semantic clarity.
*/
int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    if (num <= 0) {
        cerr << "Error: Input must be a positive integer." << endl;
        return 1; // non-zero exit for invalid input
    }

    if (isHappy(num))
        cout << num << " is a Happy Number ✅" << endl;
    else
        cout << num << " is an Unhappy Number ❌" << endl;

    return 0; // graceful termination
}
