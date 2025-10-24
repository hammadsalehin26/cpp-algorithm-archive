#include <iostream>
using namespace std;

/*
 * Function: swapValues
 * --------------------
 * Swaps the values of two integers using pointer parameters.
 * This demonstrates pass-by-address, allowing the function to 
 * modify the actual arguments in main.
 *
 * Parameters:
 *   x - pointer to the first integer
 *   y - pointer to the second integer
 */
void swapValues(int* x, int* y) {
    int temp = *x; // store the value pointed by x
    *x = *y;       // assign the value pointed by y to x
    *y = temp;     // assign the stored value to y
}

int main() {
    // Initialize two integers
    int num1 = 10;
    int num2 = 15;

    cout << "Before swap:" << endl;
    cout << "First Number: " << num1 << ", Second Number: " << num2 << endl;

    // Pass addresses of variables to swap function
    swapValues(&num1, &num2);

    cout << "\nAfter swap:" << endl;
    cout << "First Number: " << num1 << ", Second Number: " << num2 << endl;

    return 0;
}
