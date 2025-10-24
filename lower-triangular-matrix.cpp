#include <iostream>
#include <vector>
using namespace std;

// Struct representing a Lower Triangular Matrix
struct LowerTriangularMatrix {
    vector<int> A;  // 1D array to store only elements on and below diagonal
    int n;          // Dimension of the square matrix

    // Constructor to initialize the matrix with given dimension
    LowerTriangularMatrix(int size) : n(size) {
        // Only store lower triangular elements: n*(n+1)/2
        A.resize(n * (n + 1) / 2, 0);
    }

    // Set element at position (i, j) -- 1-based indexing
    void set(int i, int j, int value) {
        if (i >= j) {
            // Map 2D lower triangular indices to 1D array
            A[i * (i - 1) / 2 + j - 1] = value;
        }
    }

    // Get element at position (i, j) -- 1-based indexing
    int get(int i, int j) const {
        if (i >= j) {
            return A[i * (i - 1) / 2 + j - 1];
        } else {
            return 0; // Elements above diagonal are zero
        }
    }

    // Display the matrix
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
    int dimension;
    cout << "Enter matrix dimension: ";
    cin >> dimension;

    LowerTriangularMatrix matrix(dimension);

    cout << "Enter elements row-wise (only lower triangular part will be stored):\n";
    for (int i = 1; i <= dimension; ++i) {
        for (int j = 1; j <= i; ++j) {
            int value;
            cin >> value;
            matrix.set(i, j, value);
        }
    }

    cout << "\nThe Lower Triangular Matrix is:\n";
    matrix.display();

    return 0;
}
