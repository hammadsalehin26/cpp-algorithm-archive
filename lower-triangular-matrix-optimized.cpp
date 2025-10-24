#include <iostream>
#include <vector>
using namespace std;

// Class representing a Lower Triangular Matrix
class LowerTriangularMatrix {
private:
    int n;             // Dimension of the square matrix
    vector<int> A;     // 1D array to store non-zero elements (size n*(n+1)/2)

    // Map 2D indices (i,j) to 1D index in array
    int index(int i, int j) const {
        // Formula for 1-based indexing: index = i*(i-1)/2 + (j-1)
        return i * (i - 1) / 2 + (j - 1);
    }

public:
    // Constructor
    LowerTriangularMatrix(int dim) : n(dim), A(dim * (dim + 1) / 2, 0) {}

    // Set element at (i,j)
    void set(int i, int j, int value) {
        if (i >= j) {
            A[index(i, j)] = value;
        }
    }

    // Get element at (i,j)
    int get(int i, int j) const {
        if (i >= j) {
            return A[index(i, j)];
        }
        return 0; // Upper triangle elements are always zero
    }

    // Display the matrix
    void display() const {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cout << get(i, j) << " ";
            }
            cout << endl;
        }
    }

    // Return dimension
    int getDimension() const {
        return n;
    }
};

int main() {
    int dim;
    cout << "Enter dimensions of lower triangular matrix: ";
    cin >> dim;

    LowerTriangularMatrix LTM(dim);
    int value;

    cout << "Enter elements row-wise (only lower triangle matters):\n";
    for (int i = 1; i <= dim; ++i) {
        for (int j = 1; j <= i; ++j) { // Only read lower triangle
            cin >> value;
            LTM.set(i, j, value);
        }
    }

    cout << "\nLower Triangular Matrix:\n";
    LTM.display();

    return 0;
}
