/**
 * @file triangle_possibility_checker.cpp
 * @brief Checks if a triangle is possible given three sides using the triangle inequality theorem.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * A triangle is possible if the sum of any two sides is greater than the third side.
 * 
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Checks if three sides can form a triangle
 * 
 * @param a Side a
 * @param b Side b
 * @param c Side c
 * @return true if a triangle is possible
 * @return false if a triangle is not possible
 */
bool isTrianglePossible(int a, int b, int c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int s1, s2, s3;
    cout << "Enter the sides of a triangle: ";
    cin >> s1 >> s2 >> s3;

    if (isTrianglePossible(s1, s2, s3)) {
        cout << "The triangle is possible!!\n";
    } else {
        cout << "The triangle is not possible!!\n";
    }

    return 0;
}
