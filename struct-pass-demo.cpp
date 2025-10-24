/*
    Project: Rectangle Pass Demo
    Repository: rectangle-pass-demo
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Demonstrates passing a structure to a function by value.
        Highlights that changes to the copy inside the function
        do not affect the original structure.
        Optimized for minimal space and time complexity.
*/

#include <bits/stdc++.h>
using namespace std;

// Rectangle structure holding length and breadth
struct Rectangle {
    int length;
    int breadth;
};

/**
 * Function that takes a Rectangle by value.
 * Modifies only the local copy, original remains unchanged.
 * @param r Rectangle passed by value
 */
void modifyRectangle(Rectangle r) {
    r.length = 20; // Changes local copy only
    cout << "Inside function (copy):\n";
    cout << "Length: " << r.length << "\nBreadth: " << r.breadth << "\n";
}

int main() {
    // Initialize Rectangle
    Rectangle r{10, 5};

    // Pass Rectangle by value
    modifyRectangle(r);

    // Original Rectangle remains unchanged
    cout << "After function call (original):\n";
    cout << "Length: " << r.length << "\nBreadth: " << r.breadth << "\n";

    return 0;
}
