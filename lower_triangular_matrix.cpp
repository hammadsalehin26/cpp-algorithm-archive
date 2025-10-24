/*
--------------------------------------------------------------
    Project      : Lower Triangular Matrix Implementation
    Repository   : lower_triangular_matrix
    Institution  : Jadavpur University
    Author       : Hammad Salehin
    Language     : C++
--------------------------------------------------------------
    Objective:
        - Efficiently store and access elements of a lower-triangular matrix.
        - Only store elements where row >= column.
        - Minimize space by using 1D array instead of full 2D storage.
--------------------------------------------------------------
*/

#include <iostream>
#include <vector>
using namespace std;

// Class representing a lower-triangular matrix
class LowerTriangularMatrix {
private:
    vector<int> A; // 1D storage of lower-triangular elements
    int n;         // Dimension of the matrix

public:
    LowerTriangularMatrix(int size) : n(size) {
        // Allocate minimal space for lower-triangular elements
        A.resize(n * (n + 1) / 2, 0);
    }

    // Set element at position (i,j)
    void Set(int i, int j, int x) {
        if(i >= j) {
            A[n * (j - 1) - (j - 2) * (j - 1) / 2 + i - j] = x;
        }
    }

    // Get element at position (i,j)
    int Get(int i, int j) const {
        if(i >= j)
            return A[n * (j - 1) - (j - 2) * (j - 1) / 2 + i - j];
        return 0;
    }

    // Display the matrix in 2D format
    void Display() const {
        for(int i = 1; i <= n; ++i) {
            for(int j = 1; j <= n; ++j) {
                cout << Get(i, j) << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    int dimension;
    cout << "Enter dimension: ";
    cin >> dimension;

    LowerTriangularMatrix matrix(dimension);

    cout << "Enter elements row-wise:\n";
    for(int i = 1; i <= dimension; ++i) {
        for(int j = 1; j <= dimension; ++j) {
            int x;
            cin >> x;
            matrix.Set(i, j, x);
        }
    }

    cout << "\nMatrix Representation:\n";
    matrix.Display();

    return 0;
}
