/*
--------------------------------------------------------------
    Project      : Recursive Sequence Generator
    Repository   : recursive-sequence-generator
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        Print integers from 1 to n using a recursive approach.
        This elegantly demonstrates the concept of recursion 
        and function call stack behavior in C++.

    Algorithmic Insight:
        - The function calls itself until the base condition is met.
        - On unwinding the stack, numbers are printed in ascending order.

    Performance:
        - Time Complexity : O(n)      → Each call executes once.
        - Space Complexity: O(n)      → Due to function call stack depth.
--------------------------------------------------------------
*/

#include <iostream>
using namespace std;

/*
--------------------------------------------------------------
    Function: generateSequence
    Purpose:
        Prints numbers from 1 to n recursively in ascending order.
    Parameters:
        n (int) → Upper limit of sequence
    Mechanics:
        - The function recursively decrements 'n' until base condition.
        - Printing occurs during stack unwinding, ensuring ascending order.
--------------------------------------------------------------
*/
inline void generateSequence(int n) noexcept {
    // Base condition: stop recursion when n <= 0
    if (n <= 0) return;

    // Recursive call: reduces n until it reaches base condition
    generateSequence(n - 1);

    // Action phase: executes during recursion unwind
    cout << n << " ";
}

/*
--------------------------------------------------------------
    Function: main
    Purpose:
        Entry point. Reads input, validates it, and triggers recursion.
--------------------------------------------------------------
*/
int main() {
    int limit = 0;

    cout << "Enter a positive integer: ";
    cin >> limit;

    if (limit <= 0) {
        cerr << "Error: Please enter a positive integer greater than zero.\n";
        return 1; // Exit with error code
    }

    cout << "Sequence from 1 to " << limit << ":\n";
    generateSequence(limit);

    cout << endl;
    return 0;
}
