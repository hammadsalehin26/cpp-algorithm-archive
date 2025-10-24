/*
    Project: Understanding C++ References — Alias Mechanics in Memory
    Repository: cpp-reference-alias-mechanics
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        This program illustrates the internal behavior and semantics of C++ references.
        It demonstrates how a reference acts as an alias — not a separate entity —
        for an existing variable in memory.

        The example highlights:
            → Reference creation and initialization
            → Reference assignment and aliasing behavior
            → How reference changes directly modify the original variable

        Technical Summary:
            • Time Complexity: O(1)
            • Space Complexity: O(1)
            • Demonstrates zero-copy, constant-time aliasing semantics.
*/

#include <iostream>
using namespace std;

int main() {
    int a = 10;   // Base variable: occupies a single memory address

    /*
        Create a reference 'r' to variable 'a'.
        A reference must be initialized at declaration.
        Once bound, it cannot refer to another variable.
        Essentially, 'r' and 'a' share the same memory address.
    */
    int &r = a;

    // Modifying 'r' affects 'a' directly, since both refer to the same memory
    r = 25; // This changes 'a' to 25 internally

    int b = 30;

    /*
        The statement 'r = b' does NOT rebind the reference.
        It simply assigns the *value* of 'b' (i.e., 30) to the variable 'a'.
        Hence, 'a' and 'r' now hold the value 30, while 'b' remains independent.
    */
    r = b;

    // Display results to confirm alias behavior
    cout << "Value of a: " << a << endl;
    cout << "Value of r (reference to a): " << r << endl;

    /*
        Note:
        - References provide direct memory-level access without additional overhead.
        - They are ideal for passing large objects efficiently to functions.
        - Unlike pointers, references cannot be null or reseated.
    */

    return 0; // Program exits successfully
}
