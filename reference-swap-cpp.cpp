#include <iostream>
using namespace std;

/*
 * Function: swapValues
 * --------------------
 * Swaps the values of two integers using C++ references.
 * Using references avoids copying and allows direct modification
 * of the actual variables without using pointers.
 *
 * Parameters:
 *   x - reference to the first integer
 *   y - reference to the second integer
 */
void swapValues(int &x, int &y) {
    int temp = x; // temporarily store x
    x = y;        // assign value of y to x
    y = temp;     // assign stored value to y
}

int main() {
    // Initialize two integers
    int num1 = 10;
    int num2 = 15;

    cout << "Before swap:" << endl;
    cout << "First Number: " << num1 << ", Second Number: " << num2 << endl;

    // Swap values using reference-based function
    swapValues(num1, num2);

    cout << "\nAfter swap:" << endl;
    cout << "First Number: " << num1 << ", Second Number: " << num2 << endl;

    return 0;
}
