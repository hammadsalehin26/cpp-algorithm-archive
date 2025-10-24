#include <iostream>
#include <vector>
using namespace std;

// Class representing a Lower Triangular Matrix
class LowerTriangularMatrix {
private:
    int n;          // Dimension of the matrix (n x n)
    int *A;         // 1D array to store non-zero elements efficiently

public:
    // Default constructor: 2x2 lower triangular matrix
    LowerTriangularMatrix() : n(2) {
        A = new int[n * (n + 1) / 2]();
    }

    // Parameterized constructor
    LowerTriangularMatrix(int dim) : n(dim) {
        A = new int[n * (n + 1) / 2](); // initialize all to 0
    }

    // Destructor to free dynamically allocated memory
    ~LowerTriangularMatrix() {
        delete[] A;
    }

    // Set element at position (i,j), 1-based indexing
    void set(int i, int j, int value) {
        if (i >= j) { // Only store elements in lower triangle
            A[i * (i - 1) / 2 + j - 1] = value;
        }
    }

    // Get element at position (i,j), 1-based indexing
    int get(int i, int j) const {
        if (i >= j) {
            return A[i * (i - 1) / 2 + j - 1];
        }
        return 0; // Upper triangle elements are zero
    }

    // Display the full matrix
    void display() const {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                cout << get(i, j) << " ";
            }
            cout << endl;
        }
    }

    // Return the dimension of the matrix
    int getDimension() const {
        return n;
    }
};

int main() {
    int dim;
    cout << "Enter the dimension of the lower triangular matrix: ";
    cin >> dim;

    LowerTriangularMatrix LTM(dim);

    cout << "Enter the elements row-wise (only meaningful for lower triangle):\n";
    for (int i = 1; i <= dim; ++i) {
        for (int j = 1; j <= i; ++j) { // Only prompt for lower triangle inputs
            int val;
            cin >> val;
            LTM.set(i, j, val);
        }
    }

    cout << "\nThe lower triangular matrix is:\n";
    LTM.display();

    return 0;
}
