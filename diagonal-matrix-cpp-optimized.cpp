//=====================================================================
// Program: Optimized Diagonal Matrix in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Efficient representation of a diagonal matrix using a 1D array.
//   Only diagonal elements are stored to minimize memory usage.
//   Provides Set, Get, and Display operations with optimal performance.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: Diagonal
// Purpose: Store and manage a square diagonal matrix efficiently
//=====================================================================
class Diagonal {
private:
    int* A;    // 1D array storing diagonal elements
    int n;     // Dimension of the square matrix

public:
    // Default constructor: 2x2 matrix
    Diagonal() : n(2) {
        A = new int[n]{0};
    }

    // Parameterized constructor
    Diagonal(int size) : n(size) {
        A = new int[n]{0}; // Initialize diagonal elements to zero
    }

    // Destructor
    ~Diagonal() {
        delete[] A;
    }

    // Set value at position (i,j)
    void Set(int i, int j, int x) {
        if (i == j && i >= 1 && i <= n) {
            A[i - 1] = x; // Only store diagonal elements
        }
    }

    // Get value at position (i,j)
    int Get(int i, int j) const {
        if (i == j && i >= 1 && i <= n)
            return A[i - 1];
        else
            return 0; // Non-diagonal elements are zero
    }

    // Display the full matrix
    void Display() const {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i == j)
                    cout << A[i - 1] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }

    // Get matrix dimension
    int GetDimension() const { return n; }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    int d;
    cout << "Enter Dimensions of the square matrix: ";
    cin >> d;

    Diagonal dm(d);
    int x;

    cout << "Enter the elements of the matrix row-wise:\n";
    for (int i = 1; i <= d; i++) {
        for (int j = 1; j <= d; j++) {
            cin >> x;
            dm.Set(i, j, x); // Only diagonal elements are stored internally
        }
    }

    cout << "\nDiagonal Matrix Representation:\n";
    dm.Display();

    return 0;
}
