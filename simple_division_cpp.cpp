/*
 * Project: Simple Division
 * Repository: simple_division_cpp
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * This program performs the division of two floating-point numbers
 * with proper handling of division by zero.
 *
 * Author: Hammad Salehin
 */

#include <iostream>
#include <iomanip>  // for controlling output precision
using namespace std;

int main() {
    double num1, num2;

    // Input first number
    cout << "Enter the first number: ";
    cin >> num1;

    // Input second number
    cout << "Enter the second number: ";
    cin >> num2;

    // Check for division by zero to ensure program safety
    if (num2 == 0) {
        cerr << "Error: Division by zero is undefined!" << endl;
        return 1;  // Exit with error code
    }

    // Perform division and output result with precision
    cout << "Result: " << fixed << setprecision(6) << num1 / num2 << endl;

    return 0;
}
