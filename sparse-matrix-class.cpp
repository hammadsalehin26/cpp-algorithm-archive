/*
    Project: Sparse Matrix Class Implementation
    Repository: sparse-matrix-class
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Implements efficient storage and display of a sparse matrix.
        Only non-zero elements are stored in memory to save space.
        Optimized for time and space while remaining easy to understand.

    Features:
        • Sparse matrix storage using Element class (row, column, value)
        • Uses vector for dynamic memory safety
        • Efficient display of full matrix
        • Robust input handling and memory-safe
*/

#include <bits/stdc++.h>
using namespace std;

// Class representing a non-zero element in the sparse matrix
class Element {
public:
    int row;    // Row index
    int col;    // Column index
    int value;  // Non-zero value
};

// Sparse matrix class
class Sparse {
private:
    int rows;                    // Total rows
    int cols;                    // Total columns
    vector<Element> elements;    // Vector storing non-zero elements

public:
    // Constructor
    Sparse(int m, int n, int num) : rows(m), cols(n) {
        elements.resize(num);
    }

    // Method to read non-zero elements from user
    void read() {
        cout << "Enter non-zero elements (row col value):\n";
        for (auto &el : elements) {
            cin >> el.row >> el.col >> el.value;
        }

        // Optional: sort elements by row and column for consistency
        sort(elements.begin(), elements.end(), [](const Element &a, const Element &b) {
            return (a.row < b.row) || (a.row == b.row && a.col < b.col);
        });
    }

    // Method to display the full matrix
    void display() const {
        int k = 0; // Pointer to current non-zero element
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (k < elements.size() && elements[k].row == i && elements[k].col == j) {
                    cout << elements[k++].value << " ";
                } else {
                    cout << "0 ";
                }
            }
            cout << "\n";
        }
    }
};

// Main driver
int main() {
    int m = 5, n = 5, num = 5; // Example dimensions and number of non-zero elements
    Sparse s1(m, n, num);

    s1.read();      // Read sparse matrix elements
    cout << "\nFull Matrix Representation:\n";
    s1.display();   // Display full matrix

    return 0;
}
