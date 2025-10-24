#include <iostream>
#include <vector>
using namespace std;

/*
 * Array Basics Demo
 *
 * Demonstrates usage of static and dynamic arrays in C++:
 * 1. Static arrays with default and explicit initialization
 * 2. Dynamic arrays (vectors) and element assignment
 * 3. Range-based for loops for iteration
 * 4. sizeof operator and direct element access
 *
 * Time Complexity: O(n) for iterations
 * Space Complexity: O(n)
 *
 * Institution: Jadavpur University
 */

int main() {
    // Static array with partial initialization; uninitialized elements default to 0
    int staticArr[10] = {2, 4, 6, 8, 10, 12};

    // Display static array using traditional for loop
    cout << "Static Array Elements:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << staticArr[i] << endl;
    }

    // Variable size array using vector for dynamic sizing
    int n;
    cout << "Enter size of dynamic array: ";
    cin >> n;

    vector<int> dynArr(n); // dynamic array using vector

    // Assigning values manually to first few elements
    if (n >= 5) {
        dynArr[0] = 2;
        dynArr[1] = 3;
        dynArr[2] = 4;
        dynArr[3] = 5;
        dynArr[4] = 6;
    }

    // Display dynamic array using range-based for loop
    cout << "\nDynamic Array Elements:" << endl;
    for (int x : dynArr) {
        cout << x << endl;
    }

    // Reiterate static array using range-based for loop
    cout << "\nStatic Array Elements (Range-Based Loop):" << endl;
    for (int x : staticArr) {
        cout << x << endl;
    }

    // Size of static array in bytes
    cout << "\nSize of static array in bytes: " << sizeof(staticArr) << endl;

    // Accessing individual elements
    cout << "Element at index 2: " << staticArr[2] << endl;
    printf("Element at index 3 using printf: %d\n", staticArr[3]);

    return 0;
}
