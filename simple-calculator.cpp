/*
 * Project: Simple Calculator
 * Repository: simple-calculator
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program performs basic arithmetic operations (+, -, *, /)
 * on two numbers entered by the user. It validates input and
 * handles division by zero.
 *
 * Design Principles:
 *   - Time Complexity: O(1) — constant-time arithmetic
 *   - Space Complexity: O(1) — uses minimal variables
 *   - Robust input validation and error messages
 *
 * Author: Hammad Salehin
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double num1, num2, result;
    char oper;

    // Input first number
    cout << "Enter first number: ";
    if (!(cin >> num1)) {
        cerr << "Invalid input for first number.\n";
        return 1;
    }

    // Input operation
    cout << "Enter an operation (+, -, *, /): ";
    cin >> oper;

    // Input second number
    cout << "Enter second number: ";
    if (!(cin >> num2)) {
        cerr << "Invalid input for second number.\n";
        return 1;
    }

    // Perform calculation based on operation
    switch (oper) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                cerr << "Error: Division by zero is undefined.\n";
                return 1;
            }
            result = num1 / num2;
            break;
        default:
            cerr << "Error: Invalid operation entered.\n";
            return 1;
    }

    cout << "Result: " << result << '\n';
    return 0;
}
