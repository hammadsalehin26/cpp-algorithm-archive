//=====================================================================
// Program: Diagonal Matrix Implementation in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Efficient representation of a diagonal matrix using 1D array.
//   Only diagonal elements are stored to optimize space.
//   Supports set, get, and display operations.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: DiagonalMatrix
// Purpose: Store only diagonal elements of a square matrix
//=====================================================================
class DiagonalMatrix {
private:
    int* A;  // 1D array storing diagonal elements
    int n;   // Dimension of the square matrix

public:
    // Constructor
    DiagonalMatrix(int size) {
        n = size;
        A = new int[n];  // Allocate space only for diagonal elements
        for (int i = 0; i < n; i++)
            A[i] = 0;   // Initialize diagonal with zeros
    }

    // Destructor
    ~DiagonalMatrix() {
        delete[] A;
    }

    // Set value at (i,j)
    void Set(int i, int j, int x) {
        if (i == j && i >= 1 && i <= n)
            A[i - 1] = x; // Store only diagonal element
    }

    // Get value at (i,j)
    int Get(int i, int j) const {
        if (i == j && i >= 1 && i <= n)
            return A[i - 1];
        else
            return 0; // Non-diagonal elements are zero
    }

    // Display the full matrix
    void Display() const {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j)
                    cout << A[i] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    int size = 4;
    DiagonalMatrix m(size);

    // Set diagonal elements
    m.Set(1, 1, 5);
    m.Set(2, 2, 8);
    m.Set(3, 3, 9);
    m.Set(4, 4, 12);

    // Retrieve a diagonal element
    cout << "Element at (2,2): " << m.Get(2, 2) << endl;

    // Display full matrix
    cout << "Diagonal Matrix:" << endl;
    m.Display();

    return 0;
}
