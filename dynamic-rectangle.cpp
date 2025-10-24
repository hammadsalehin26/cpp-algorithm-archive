/**
 * @file dynamic_rectangle.cpp
 * @brief Demonstrates dynamic allocation of a Rectangle structure in C++.
 * @author
 *   Hammad Salehin | Jadavpur University
 *
 * -------------------------------------------------------------------------
 * @description
 * Dynamically allocates a Rectangle object on the heap, initializes
 * its length and breadth, and safely prints its dimensions.
 * Uses modern C++ memory management to avoid leaks.
 *
 * -------------------------------------------------------------------------
 * @Complexity
 * Time  : O(1) — allocation and initialization
 * Space : O(1) — only one Rectangle allocated
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @struct Rectangle
 * @brief Represents a rectangle with length and breadth.
 */
struct Rectangle {
    int length;
    int breadth;
};

/**
 * @brief Dynamically allocates a Rectangle and initializes dimensions.
 * @return unique_ptr<Rectangle> smart pointer managing the rectangle
 */
unique_ptr<Rectangle> createRectangle() {
    auto rect = make_unique<Rectangle>(); // Safe heap allocation
    rect->length = 15;
    rect->breadth = 7;
    return rect;
}

int main() {
    // Create rectangle dynamically
    auto rectPtr = createRectangle();

    // Display dimensions
    cout << "Length: " << rectPtr->length << "\n";
    cout << "Breadth: " << rectPtr->breadth << "\n";

    // No need to delete, unique_ptr handles memory automatically
    cout << "\n[Execution Complete — Dynamic Rectangle by Hammad Salehin]\n";

    return 0;
}
