/**
 * @file simple_calculator_cpp.cpp
 * @brief A minimal, efficient calculator performing basic arithmetic operations.
 * @author 
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Accepts two integers and an arithmetic operator (+, -, *, /)
 * and displays the result. Ensures minimal space usage and optimal execution.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) — Constant time operations
 * Space : O(1) — Only three variables used
 */

#include <iostream>
#include <stdexcept>  // For handling division by zero
using namespace std;

// Function to compute and display the result
void display(int a, int b, char op) {
    switch (op) {
        case '+':
            cout << "Result (Addition): " << a + b << endl;
            break;
        case '-':
            cout << "Result (Subtraction): " << a - b << endl;
            break;
        case '*':
            cout << "Result (Multiplication): " << a * b << endl;
            break;
        case '/':
            if (b == 0) {
                cout << "Error: Division by zero is undefined!" << endl;
            } else {
                cout << "Result (Division): " << a / b << endl;
            }
            break;
        default:
            cout << "Invalid operator! Use +, -, *, or /." << endl;
            break;
    }
}

int main() {
    int a, b;
    char op;

    // Input operator
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    // Input operands
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    // Compute and display result
    display(a, b, op);

    return 0;
}
