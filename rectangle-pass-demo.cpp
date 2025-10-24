/*
    Project: Rectangle Pass Demo
    Repository: rectangle-pass-demo
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates the difference between passing a structure by value
        and accessing it in functions.
        Optimized for minimal time and space complexity.
*/

#include <bits/stdc++.h>
using namespace std;

// Rectangle structure with length and breadth
struct Rectangle {
    int length;
    int breadth;
};

/**
 * Modifies a copy of the Rectangle passed by value.
 * Demonstrates that original structure remains unchanged.
 * @param r Rectangle passed by value
 */
void modifyRectangleByValue(Rectangle r) {
    r.length = 20; // Only modifies the local copy
    cout << "Inside function (by value):\n";
    cout << "Length: " << r.length << "\nBreadth: " << r.breadth << "\n";
}

/**
 * Modifies the original Rectangle passed by reference.
 * @param r Rectangle passed by reference
 */
void modifyRectangleByReference(Rectangle &r) {
    r.length = 30; // Modifies original structure
    cout << "Inside function (by reference):\n";
    cout << "Length: " << r.length << "\nBreadth: " << r.breadth << "\n";
}

int main() {
    Rectangle r{10, 5};

    // Pass by value: original structure not affected
    modifyRectangleByValue(r);

    // Print original structure after pass by value
    cout << "After pass by value (main):\n";
    cout << "Length: " << r.length << "\nBreadth: " << r.breadth << "\n";

    // Pass by reference: original structure will be modified
    modifyRectangleByReference(r);

    // Print original structure after pass by reference
    cout << "After pass by reference (main):\n";
    cout << "Length: " << r.length << "\nBreadth: " << r.breadth << "\n";

    return 0;
}
