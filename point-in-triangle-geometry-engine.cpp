/**
 * @file point_in_triangle_geometry_engine.cpp
 * @brief Computational geometry module to determine whether a point lies inside a triangle.
 *
 * Developed with algorithmic precision by a student of Jadavpur University.
 *
 * -------------------------------------------------------------------------------
 * Core Objective:
 *   Determine if a given point P(x, y) lies inside a triangle formed by points
 *   A(x1, y1), B(x2, y2), and C(x3, y3).
 *
 * Mathematical Model:
 *   Using Heron's formula for area and the geometric identity:
 *       If P lies inside ABC:
 *           Area(ABC) = Area(ABP) + Area(BCP) + Area(CAP)
 *
 * Optimization:
 *   - O(1) time complexity (constant-time computation)
 *   - O(1) space complexity (no auxiliary containers)
 *   - Double-precision floating point arithmetic for stability
 *   - Epsilon-tolerant equality comparison for floating-point errors
 *
 * Developer Mindset:
 *   Clarity first. Mathematics second. Performance always.
 * -------------------------------------------------------------------------------
 */

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

/**
 * @struct Point
 * @brief Represents a 2D coordinate.
 */
struct Point {
    double x, y;
};

/**
 * @brief Computes Euclidean distance between two points.
 * @param a First point
 * @param b Second point
 * @return Distance between points a and b
 */
inline double distance(const Point& a, const Point& b) noexcept {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return std::sqrt(dx * dx + dy * dy);
}

/**
 * @brief Computes the area of a triangle given its vertices using the determinant method.
 *
 * Formula:
 *   Area = | (x1(y2 - y3) + x2(y3 - y1) + x3(y1 - y2)) / 2 |
 *
 * This avoids floating-point drift in Heron’s formula for near-collinear points.
 */
inline double areaOfTriangle(const Point& a, const Point& b, const Point& c) noexcept {
    return std::fabs((a.x * (b.y - c.y) +
                      b.x * (c.y - a.y) +
                      c.x * (a.y - b.y)) / 2.0);
}

/**
 * @brief Checks whether a given point lies inside the triangle (inclusive of edges).
 * @param p  The test point
 * @param a  Triangle vertex A
 * @param b  Triangle vertex B
 * @param c  Triangle vertex C
 * @return true if point lies inside or on the triangle, false otherwise
 */
bool isInsideTriangle(const Point& p, const Point& a, const Point& b, const Point& c) noexcept {
    double areaABC = areaOfTriangle(a, b, c);
    double areaPAB = areaOfTriangle(p, a, b);
    double areaPBC = areaOfTriangle(p, b, c);
    double areaPCA = areaOfTriangle(p, c, a);

    double sumAreas = areaPAB + areaPBC + areaPCA;

    // Numerical stability tolerance for floating-point comparison
    const double EPSILON = 1e-6;
    return std::fabs(sumAreas - areaABC) <= EPSILON;
}

/**
 * @brief Entry point for the program.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Point p, a, b, c;

    cout << fixed << setprecision(2);
    cout << "Enter coordinates of the point (x y): ";
    cin >> p.x >> p.y;

    // Triangle vertices can be customized
    a = {0, 0};
    b = {10, 30};
    c = {20, 0};

    cout << "\nTriangle vertices:\n";
    cout << "A(" << a.x << ", " << a.y << ")\n";
    cout << "B(" << b.x << ", " << b.y << ")\n";
    cout << "C(" << c.x << ", " << c.y << ")\n";

    cout << "\nTesting point P(" << p.x << ", " << p.y << "): ";

    if (isInsideTriangle(p, a, b, c))
        cout << "The point lies INSIDE the triangle.\n";
    else
        cout << "The point lies OUTSIDE the triangle.\n";

    return 0;
}
