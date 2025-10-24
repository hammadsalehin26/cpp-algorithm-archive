#include <iostream>
using namespace std;

/*
 * Program: Swap Two Variables
 * ---------------------------
 * Purpose: Demonstrate swapping of two integers using:
 *          1. Pointers
 *          2. References
 * Features:
 *  - Optimized for minimal memory usage
 *  - Professional, easy-to-read structure
 *  - Illustrates two common swapping techniques in C++
 * Institution: Jadavpur University
 */

// Swap using pointers
void swapPointer(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Swap using references
void swapReference(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {
    int a, b;

    // Input two integers
    cout << "Enter value of a: ";
    cin >> a;
    cout << "Enter value of b: ";
    cin >> b;

    // Swap using pointers
    swapPointer(&a, &b);
    cout << "After swapping with pointers: a = " << a << ", b = " << b << endl;

    // Swap back using references
    swapReference(a, b);
    cout << "After swapping with references: a = " << a << ", b = " << b << endl;

    return 0;
}
