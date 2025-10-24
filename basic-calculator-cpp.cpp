#include <bits/stdc++.h>
using namespace std;

/*
  ----------------------------------------------------------
      Simple Calculator in C++
  ----------------------------------------------------------

  Objective:
    Perform basic arithmetic operations based on user choice:
      1. Addition
      2. Division
      3. Subtraction
      4. Multiplication
      5. Modulus

  Technical Notes:
    - Uses switch-case for constant-time operation selection.
    - Handles division and modulus with basic runtime checks.
    - Minimal extra memory used (primitive types only).

  Author      : Hammad Salehin
  Institution : Jadavpur University
*/

int main() {
    int a, b;
    int choice;

    cout << "Enter the values of a and b: ";
    cin >> a >> b;

    cout << "Enter your choice (1: Add, 2: Div, 3: Subtract, 4: Multiply, 5: Modulus): ";
    cin >> choice;

    switch (choice) {
        case 1:  // Addition
            cout << "The sum is: " << a + b << endl;
            break;

        case 2:  // Division
            if (b != 0)
                cout << "The division result is: " << a / b << endl;
            else
                cerr << "Error: Division by zero!" << endl;
            break;

        case 3:  // Subtraction
            cout << "The difference is: " << a - b << endl;
            break;

        case 4:  // Multiplication
            cout << "The product is: " << a * b << endl;
            break;

        case 5:  // Modulus
            if (b != 0)
                cout << "The remainder is: " << a % b << endl;
            else
                cerr << "Error: Modulus by zero!" << endl;
            break;

        default: // Invalid choice
            cerr << "Invalid choice! Enter 1, 2, 3, 4, or 5." << endl;
            break;
    }

    return 0;
}
