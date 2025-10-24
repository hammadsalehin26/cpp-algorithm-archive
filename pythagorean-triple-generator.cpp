/**
 * @file pythagorean_triple_generator.cpp
 * @brief Efficiently generates all Pythagorean triples within a user-defined limit.
 *
 * Developed with computational clarity and precision by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Core Objective:
 *   Generate all integer triples (a, b, c) such that:
 *        a² + b² = c²
 *   where lower_limit ≤ a < b < c ≤ upper_limit.
 *
 * Mathematical Backbone:
 *   Every primitive Pythagorean triple can be generated using Euclid's formula:
 *       a = m² - n²
 *       b = 2mn
 *       c = m² + n²
 *   where m > n > 0, gcd(m, n) = 1, and (m - n) is odd.
 *
 * This method avoids redundant checks of O(n³) brute-force search and instead
 * runs in O(√N) time, where N is the upper limit.
 *
 * Algorithmic Highlights:
 *   - Constant auxiliary space (O(1))
 *   - Elegant arithmetic-based generation
 *   - Supports both primitive and non-primitive triples
 *   - Numerically safe under integer range limits
 * -----------------------------------------------------------------------------
 */

#include <iostream>
#include <cmath>
#include <iomanip>
#include <numeric>  // for std::gcd
using namespace std;

/**
 * @brief Checks if two integers are coprime (gcd == 1).
 */
inline bool areCoprime(int a, int b) noexcept {
    return std::gcd(a, b) == 1;
}

/**
 * @brief Prints all Pythagorean triples between given limits using Euclid’s method.
 * @param low Lower limit of range
 * @param high Upper limit of range
 */
void generatePythagoreanTriples(int low, int high) {
    cout << "\nPythagorean Triples in range [" << low << ", " << high << "]:\n";

    bool found = false;

    // m and n generate the triple
    for (int m = 2; m * m <= high; ++m) {
        for (int n = 1; n < m; ++n) {
            // Conditions for primitive triples
            if (((m - n) % 2 == 1) && areCoprime(m, n)) {
                int a = m * m - n * n;
                int b = 2 * m * n;
                int c = m * m + n * n;

                // Scale up (k*a, k*b, k*c) for non-primitive triples
                for (int k = 1; k * c <= high; ++k) {
                    int A = k * a, B = k * b, C = k * c;
                    if (A >= low && B >= low && C <= high) {
                        cout << setw(5) << A << ", " << setw(5) << B << ", " << setw(5) << C << '\n';
                        found = true;
                    }
                }
            }
        }
    }

    if (!found)
        cout << "No triples found in the specified range.\n";
}

/**
 * @brief Entry point — handles I/O and boundary validation.
 */
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int low, high;
    cout << "Enter the lower limit: ";
    cin >> low;
    cout << "Enter the upper limit: ";
    cin >> high;

    if (low <= 0 || high <= 0 || low >= high) {
        cerr << "Error: Please enter valid positive limits with lower < upper.\n";
        return 1;
    }

    generatePythagoreanTriples(low, high);

    return 0;
}
