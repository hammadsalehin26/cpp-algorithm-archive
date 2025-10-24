#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Pointer and Dynamic Memory Demo
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Demonstrates pointers, array handling, dynamic memory allocation
 *   using both C and C++ syntax, and structure pointers.
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */

struct Rectangle {
    int length;
    int breadth;
    char x; // padding for memory alignment
};

int main() {
    // ------------------- Basic Pointer -------------------
    int a = 10;
    int* p1 = &a; // pointer storing address of 'a'
    cout << "Value of a: " << a << endl;
    cout << "Value via pointer p1: " << *p1 << endl;

    // ------------------- Pointer with Static Array -------------------
    int A[5] = {2, 4, 6, 8, 10};
    int* p2 = A; // array name itself acts as pointer to first element

    cout << "\nStatic Array using index notation:" << endl;
    for (int i = 0; i < 5; i++) cout << A[i] << endl;

    cout << "Static Array using pointer notation:" << endl;
    for (int i = 0; i < 5; i++) cout << p2[i] << endl;

    // ------------------- Heap Array (C syntax) -------------------
    int* p3 = (int*)malloc(5 * sizeof(int)); // allocate memory in heap
    if (!p3) { cerr << "Memory allocation failed\n"; return -1; }
    p3[0] = 10; p3[1] = 15; p3[2] = 14; p3[3] = 21; p3[4] = 31;

    cout << "\nHeap Array (C syntax):" << endl;
    for (int i = 0; i < 5; i++) cout << p3[i] << endl;

    // ------------------- Heap Array (C++ syntax) -------------------
    int* p4 = new int[5]; // allocate memory in heap
    p4[0] = 10; p4[1] = 15; p4[2] = 14; p4[3] = 21; p4[4] = 31;

    cout << "\nHeap Array (C++ syntax):" << endl;
    for (int i = 0; i < 5; i++) cout << p4[i] << endl;

    // Release allocated memory
    delete[] p4;
    free(p3);

    // ------------------- Pointer Sizes -------------------
    int* p5;
    char* p6;
    float* p7;
    double* p8;
    Rectangle* p9;

    cout << "\nSize of pointers (platform dependent, usually 8 bytes on 64-bit):" << endl;
    cout << "int*: " << sizeof(p5) << endl;
    cout << "char*: " << sizeof(p6) << endl;
    cout << "float*: " << sizeof(p7) << endl;
    cout << "double*: " << sizeof(p8) << endl;
    cout << "Rectangle*: " << sizeof(p9) << endl;

    return 0;
}
