#include <bits/stdc++.h>
using namespace std;

/*
 * Structure: Rectangle
 * -------------------
 * Represents a rectangle with integer length and breadth.
 * The 'char x' is optional and can serve as padding for memory alignment.
 * Structures help in grouping related data and make code modular and readable.
 */
struct Rectangle {
    int length;   // Length of the rectangle
    int breadth;  // Breadth of the rectangle
    char x;       // Optional padding for alignment, improves memory access speed
};

int main() {
    // Declare and initialize a rectangle object r1
    Rectangle r1{10, 5};

    // Display memory size of the structure
    // sizeof includes potential padding for alignment
    cout << "Size of Rectangle structure: " << sizeof(r1) << " bytes" << endl;

    // Access and modify structure members using the dot operator
    r1.length = 15;
    r1.breadth = 7;

    // Display updated length and breadth
    cout << "Length: " << r1.length << endl;
    cout << "Breadth: " << r1.breadth << endl;

    // Compute and display the area of the rectangle
    cout << "Area of Rectangle: " << r1.length * r1.breadth << endl;

    return 0;
}
