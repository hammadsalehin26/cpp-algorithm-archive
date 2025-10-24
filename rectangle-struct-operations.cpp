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
 * Function: initialize
 * --------------------
 * Initializes the length and breadth of a Rectangle.
 * Passes the Rectangle by pointer to modify the original object.
 */
void initialize(Rectangle *r, int l, int b) {
    r->length = l;
    r->breadth = b;
}

/*
 * Function: area
 * ----------------
 * Returns the area of a rectangle.
 * Passes the Rectangle by value (read-only) for safe computation.
 */
int area(const Rectangle &r) {
    return r.length * r.breadth;
}

/*
 * Function: perimeter
 * --------------------
 * Returns the perimeter of a rectangle.
 * Passes the Rectangle by value (read-only) for safe computation.
 */
int perimeter(const Rectangle &r) {
    return 2 * (r.length + r.breadth);
}

int main() {
    Rectangle r{0, 0};  // Initialize a rectangle with default values

    // Input initial length and breadth
    cout << "Enter Length and Breadth: ";
    cin >> r.length >> r.breadth;

    // Compute area and perimeter of initial rectangle
    int a = area(r);
    int peri = perimeter(r);

    // Input new dimensions
    int l, b;
    cout << "Enter new Length and Breadth to reinitialize: ";
    cin >> l >> b;
    initialize(&r, l, b);  // Reinitialize rectangle dimensions

    // Output the results
    cout << "Area of original rectangle = " << a << endl;
    cout << "Perimeter of original rectangle = " << peri << endl;
    cout << "Updated Rectangle -> Length = " << r.length
         << ", Breadth = " << r.breadth << endl;

    return 0;
}
