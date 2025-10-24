/*
    Project: Stack vs Heap Array Demonstration
    Repository: stack-vs-heap-array-cpp
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates the difference between arrays allocated on the stack
        versus dynamically allocated arrays on the heap.
        Key features:
            - Minimal extra space
            - Clear separation of stack and heap arrays
            - Robust and readable implementation
*/

#include <iostream>
using namespace std;

int main() {
    // -----------------------------
    // Stack-allocated array (fixed size)
    // Stored in function call stack
    // -----------------------------
    int stackArr[5] = {1, 2, 3, 4, 5};

    // -----------------------------
    // Heap-allocated array (dynamic)
    // Stored in heap memory, manual management required
    // -----------------------------
    int *heapArr = new int[5]; // modern C++ allocation

    // Initialize heap array
    for (int i = 0; i < 5; i++) {
        heapArr[i] = 2 * i + 3; // example values: 3,5,7,9,11
    }

    // -----------------------------
    // Display stack array
    // -----------------------------
    cout << "Stack Array: ";
    for (int i = 0; i < 5; i++) {
        cout << stackArr[i] << " ";
    }
    cout << endl;

    // -----------------------------
    // Display heap array
    // -----------------------------
    cout << "Heap Array:  ";
    for (int i = 0; i < 5; i++) {
        cout << heapArr[i] << " ";
    }
    cout << endl;

    // -----------------------------
    // Free heap memory
    // -----------------------------
    delete[] heapArr;

    return 0;
}
