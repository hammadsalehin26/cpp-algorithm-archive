/**
 * @file rectangle_calculator.cpp
 * @brief Calculates area and perimeter of a rectangle efficiently.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Defines a Rectangle class with methods to initialize dimensions,
 * calculate area, and calculate perimeter. Efficient single-pass
 * calculations with minimal memory overhead.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) — Direct computation
 * Space : O(1) — Uses only class member variables
 */

#include <bits/stdc++.h>
using namespace std;

class Rectangle {
private:
    int length;   // Length of the rectangle
    int breadth;  // Breadth of the rectangle

public:
    // Constructor to initialize rectangle dimensions
    Rectangle(int l = 0, int b = 0) : length(l), breadth(b) {}

    // Setter method to re-initialize dimensions if needed
    void initialize(int l, int b) {
        length = l;
        breadth = b;
    }

    // Method to compute area
    int area() const {
        return length * breadth;
    }

    // Method to compute perimeter
    int perimeter() const {
        return 2 * (length + breadth);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l, b;
    cout << "Enter Length and Breadth: ";
    cin >> l >> b;

    // Create rectangle object and initialize
    Rectangle rect(l, b);

    // Compute area and perimeter
    int a = rect.area();
    int peri = rect.perimeter();

    cout << "Area = " << a << "\n";
    cout << "Perimeter = " << peri << "\n";

    return 0;
}
