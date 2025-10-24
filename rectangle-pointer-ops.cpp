#include <bits/stdc++.h>
using namespace std;

/*
 * Structure: Rectangle
 * -------------------
 * Represents a rectangle with two attributes:
 * - length:  Length of the rectangle
 * - breadth: Breadth of the rectangle
 */
struct Rectangle {
    int length;
    int breadth;
};

/*
 * Function: modifyRectangle
 * -------------------------
 * Modifies the length of a rectangle using a pointer.
 * Demonstrates how passing a struct by pointer allows
 * modification of the original object.
 */
void modifyRectangle(Rectangle *r) {
    // Update the length of the rectangle
    r->length = 20;

    // Display current state of the rectangle inside function
    cout << "Inside modifyRectangle function:" << endl;
    cout << "Length = " << r->length << ", Breadth = " << r->breadth << endl;
}

int main() {
    // Initialize rectangle with length=10 and breadth=5
    Rectangle r{10, 5};

    // Call function to modify rectangle
    modifyRectangle(&r);

    // Display the rectangle after modification to verify changes
    cout << "After modifyRectangle call in main():" << endl;
    cout << "Length = " << r.length << ", Breadth = " << r.breadth << endl;

    return 0;
}
