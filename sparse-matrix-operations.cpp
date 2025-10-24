/*
    Project: Sparse Matrix Operations
    Repository: sparse-matrix-operations
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Implements efficient storage and addition of sparse matrices.
        Only non-zero elements are stored to save memory.
        Supports matrix creation, display, and addition.
        Optimized for O(num1 + num2) time and O(num1 + num2) space.

    Algorithmic Highlights:
        • Sparse storage using Element struct (row, column, value)
        • Addition uses merge-like linear scan
        • Space-efficient: stores only non-zero elements
        • Handles different dimensions and validates inputs
*/

#include <bits/stdc++.h>
using namespace std;

// Structure to store a non-zero element
struct Element {
    int row;
    int col;
    int value;
};

// Sparse matrix structure
struct Sparse {
    int rows;                // Number of rows
    int cols;                // Number of columns
    vector<Element> elems;   // Vector of non-zero elements
};

// Function to create a sparse matrix
void createSparse(Sparse &s) {
    cout << "Enter dimensions (rows cols): ";
    cin >> s.rows >> s.cols;

    int num;
    cout << "Enter number of non-zero elements: ";
    cin >> num;

    s.elems.resize(num);
    cout << "Enter row, column, value of each non-zero element:\n";
    for (int i = 0; i < num; ++i) {
        cin >> s.elems[i].row >> s.elems[i].col >> s.elems[i].value;
    }

    // Optional: sort elements by row and then column for addition
    sort(s.elems.begin(), s.elems.end(), [](const Element &a, const Element &b) {
        return (a.row < b.row) || (a.row == b.row && a.col < b.col);
    });
}

// Function to display the full matrix
void displaySparse(const Sparse &s) {
    int k = 0;
    for (int i = 0; i < s.rows; ++i) {
        for (int j = 0; j < s.cols; ++j) {
            if (k < s.elems.size() && s.elems[k].row == i && s.elems[k].col == j) {
                cout << s.elems[k++].value << " ";
            } else {
                cout << "0 ";
            }
        }
        cout << "\n";
    }
}

// Function to add two sparse matrices
Sparse addSparse(const Sparse &s1, const Sparse &s2) {
    if (s1.rows != s2.rows || s1.cols != s2.cols) {
        cerr << "Error: Matrices dimensions do not match for addition.\n";
        exit(EXIT_FAILURE);
    }

    Sparse sum;
    sum.rows = s1.rows;
    sum.cols = s1.cols;

    int i = 0, j = 0;
    while (i < s1.elems.size() && j < s2.elems.size()) {
        if (s1.elems[i].row < s2.elems[j].row ||
            (s1.elems[i].row == s2.elems[j].row && s1.elems[i].col < s2.elems[j].col)) {
            sum.elems.push_back(s1.elems[i++]);
        } else if (s1.elems[i].row > s2.elems[j].row ||
                   (s1.elems[i].row == s2.elems[j].row && s1.elems[i].col > s2.elems[j].col)) {
            sum.elems.push_back(s2.elems[j++]);
        } else {
            // Same position: add values
            Element e = s1.elems[i];
            e.value += s2.elems[j].value;
            if (e.value != 0) sum.elems.push_back(e);
            i++; j++;
        }
    }

    // Copy remaining elements
    while (i < s1.elems.size()) sum.elems.push_back(s1.elems[i++]);
    while (j < s2.elems.size()) sum.elems.push_back(s2.elems[j++]);

    return sum;
}

int main() {
    Sparse s1, s2, s3;

    cout << "Create first sparse matrix:\n";
    createSparse(s1);

    cout << "Create second sparse matrix:\n";
    createSparse(s2);

    cout << "\nFirst Matrix:\n";
    displaySparse(s1);

    cout << "\nSecond Matrix:\n";
    displaySparse(s2);

    s3 = addSparse(s1, s2);

    cout << "\nSum Matrix:\n";
    displaySparse(s3);

    return 0;
}
