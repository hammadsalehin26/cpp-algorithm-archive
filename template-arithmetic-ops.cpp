#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Template-based Arithmetic Operations
 * -----------------------------------------------------
 * Purpose:
 *   - Demonstrates usage of C++ class templates to perform
 *     arithmetic operations on generic types.
 *   - Supports addition and subtraction for any type
 *     supporting '+' and '-' operators (int, float, char, etc.)
 *
 * Institution: Jadavpur University
 * Technical Focus: Templates, OOP, Generic Programming
 */

template <class T>
class Arithmetic {
private:
    T a; // First operand
    T b; // Second operand
public:
    // Constructor: initializes the operands
    Arithmetic(T a, T b) {
        this->a = a;
        this->b = b;
    }

    // Adds the two operands and returns the result
    T add() const {
        return a + b;
    }

    // Subtracts second operand from the first and returns the result
    T sub() const {
        return a - b;
    }
};

int main() {
    // Example usage with char type
    Arithmetic<char> ar('A', 'B');

    // Casting char results to int for numerical display
    cout << "Add = " << static_cast<int>(ar.add()) << endl;
    cout << "Sub = " << static_cast<int>(ar.sub()) << endl;

    // Example usage with int type
    Arithmetic<int> ai(10, 5);
    cout << "Add = " << ai.add() << endl;
    cout << "Sub = " << ai.sub() << endl;

    return 0;
}
