/**
 * @file lower_triangular_matrix.cpp
 * @brief Efficient implementation of a lower-triangular matrix using 1D storage.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * 🧠 Problem Definition:
 * Store and manipulate a lower-triangular n x n matrix efficiently in O(n(n+1)/2) space.
 *
 * Features:
 * 1. Constant-time element access via mapping formula.
 * 2. Space-efficient: stores only non-zero elements.
 * 3. Supports set, get, and display operations.
 *
 * Time Complexity:
 * - Set/Get: O(1)
 * - Display: O(n^2)
 *
 * Space Complexity: O(n(n+1)/2)
 * -----------------------------------------------------------------------------
 */

#include <bits/stdc++.h>
using namespace std;

class LowerTriangularMatrix {
private:
    vector<int> data; // 1D storage for lower-triangular elements
    int n;            // Matrix dimension

    // Maps 2D indices (i,j) to 1D index in data
    int index(int i, int j) const {
        return n * (j - 1) - (j - 2) * (j - 1) / 2 + (i - j);
    }

public:
    // Constructor
    LowerTriangularMatrix(int dimension) : n(dimension), data(n * (n + 1) / 2, 0) {}

    // Set value at position (i,j)
    void set(int i, int j, int value) {
        if (i >= j) {
            data[index(i, j)] = value;
        }
        // Elements above main diagonal remain 0
    }

    // Get value at position (i,j)
    int get(int i, int j) const {
        if (i >= j) {
            return data[index(i, j)];
        }
        return 0; // Above diagonal
    }

    // Display the full matrix
    void display() const {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cout << get(i, j) << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int dimension;
    cout << "Enter matrix dimension: ";
    cin >> dimension;

    LowerTriangularMatrix matrix(dimension);

    cout << "Enter matrix elements row-wise:\n";
    for (int i = 1; i <= dimension; ++i) {
        for (int j = 1; j <= dimension; ++j) {
            int value;
            cin >> value;
            matrix.set(i, j, value);
        }
    }

    cout << "\nFull matrix representation:\n";
    matrix.display();

    return 0;
}
