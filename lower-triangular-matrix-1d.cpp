// Repo Name: lower-triangular-matrix-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Purpose: Efficient implementation of a lower triangular matrix using 1D array storage
// Language: C++17

#include <bits/stdc++.h>
using namespace std;

// Structure representing a lower triangular matrix
struct LowerTriangularMatrix {
    vector<int> data;  // Compact 1D storage
    int n;             // Dimension of matrix

    // Constructor initializes storage for n*(n+1)/2 elements
    LowerTriangularMatrix(int dim) : n(dim) {
        data.resize(n * (n + 1) / 2, 0);
    }

    // Set element at (i,j) if i >= j
    void set(int i, int j, int value) {
        if (i >= j) {
            data[i * (i + 1) / 2 + j] = value;  // Compact formula
        }
    }

    // Get element at (i,j), returns 0 if i < j
    int get(int i, int j) const {
        if (i >= j) {
            return data[i * (i + 1) / 2 + j];
        } 
        return 0;
    }

    // Display the full matrix
    void display() const {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << get(i, j) << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    int n;
    cout << "Enter the dimension of the lower triangular matrix: ";
    cin >> n;

    LowerTriangularMatrix matrix(n);

    cout << "Enter the elements row-wise (only lower triangle is required):\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j <= i; ++j) {  // Only lower triangle elements
            int x;
            cin >> x;
            matrix.set(i, j, x);
        }
    }

    cout << "\nThe Lower Triangular Matrix is:\n";
    matrix.display();

    return 0;
}
