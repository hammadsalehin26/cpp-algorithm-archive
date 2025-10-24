/*
 * Project: Geometry Shapes - Rectangle Class
 * Repository: geometry_shapes_cpp
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Implements a Rectangle class in C++ with:
 * - Constructors (default and parameterized)
 * - Getter and Setter methods
 * - Area and Perimeter calculations
 * - Destructor with debug message
 *
 * Author: Hammad Salehin
 */

#include <iostream>
using namespace std;

class Rectangle {
private:
    int length;
    int breadth;

public:
    // Default constructor
    Rectangle() : length(0), breadth(0) {}

    // Parameterized constructor
    Rectangle(int l, int b) : length(l), breadth(b) {}

    // Getter for length
    int getLength() const { return length; }

    // Getter for breadth
    int getBreadth() const { return breadth; }

    // Setter for length
    void setLength(int l) { length = l; }

    // Setter for breadth
    void setBreadth(int b) { breadth = b; }

    // Calculate area (length * breadth)
    int area() const { return length * breadth; }

    // Calculate perimeter (2 * (length + breadth))
    int perimeter() const { return 2 * (length + breadth); }

    // Destructor
    ~Rectangle() {
        cout << "Rectangle object destroyed\n";
    }
};

int main() {
    // Create a rectangle with length=10 and breadth=5
    Rectangle r(10, 5);

    // Display area and perimeter
    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;

    // Modify dimensions using setters
    r.setLength(15);
    r.setBreadth(8);

    cout << "Updated Area: " << r.area() << endl;
    cout << "Updated Perimeter: " << r.perimeter() << endl;

    return 0;
}
