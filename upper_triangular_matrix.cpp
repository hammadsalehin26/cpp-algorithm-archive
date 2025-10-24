/**
 * @file upper_triangular_matrix.cpp
 * @brief Efficient implementation of an upper-triangular matrix using 1D storage.
 *
 * Developed with technical rigor by a student of Jadavpur University.
 *
 * -----------------------------------------------------------------------------
 * Problem Definition:
 * Store and manipulate an n x n upper-triangular matrix efficiently in O(n(n+1)/2) space.
 *
 * Features:
 * 1. Constant-time element access via mapping formula.
 * 2. Space-efficient: stores only non-zero upper-triangular elements.
 * 3. Supports creation, set, get, and display operations.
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

class UpperTriangularMatrix {
private:
    vector<int> data; // 1D storage for upper-triangular elements
    int n;            // Matrix dimension

    // Maps 2D indices (i,j) to 1D index in data
    int index(int i, int j) const {
        return n * (i - 1) - (i - 2) * (i - 1) / 2 + (j - i);
    }

public:
    UpperTriangularMatrix(int dimension) : n(dimension), data(n * (n + 1) / 2, 0) {}

    // Set value at position (i,j)
    void set(int i, int j, int value) {
        if (i <= j) {
            data[index(i, j)] = value;
        }
        // Elements below diagonal remain 0
    }

    // Get value at position (i,j)
    int get(int i, int j) const {
        if (i <= j) {
            return data[index(i, j)];
        }
        return 0; // Below diagonal
    }

    // Display full matrix
    void display() const {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cout << get(i, j) << "\t";
            }
            cout << "\n";
        }
    }

    // Populate matrix from user input
    void create() {
        cout << "Enter the upper-triangular elements row-wise:\n";
        for (int i = 1; i <= n; ++i) {
            for (int j = i; j <= n; ++j) {
                int value;
                cin >> value;
                set(i, j, value);
            }
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int dimension;
    cout << "Enter matrix dimension: ";
    cin >> dimension;

    UpperTriangularMatrix matrix(dimension);

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1: Create matrix\n";
        cout << "2: Get element\n";
        cout << "3: Set element\n";
        cout << "4: Display matrix\n";
        cout << "5: Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                matrix.create();
                break;
            case 2: {
                int i, j;
                cout << "Enter row and column: ";
                cin >> i >> j;
                cout << "Element at (" << i << "," << j << "): " << matrix.get(i, j) << "\n";
                break;
            }
            case 3: {
                int i, j, value;
                cout << "Enter row, column, and value: ";
                cin >> i >> j >> value;
                matrix.set(i, j, value);
                break;
            }
            case 4:
                cout << "Matrix:\n";
                matrix.display();
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (true);
}
