/*
    Project: Sparse Matrix with Operator Overloading
    Repository: sparse-matrix-operator-overload
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Implements a sparse matrix class supporting:
        • Operator overloading for addition (+)
        • Input and output via >> and << operators
        • Efficient storage of non-zero elements
        • Time and space optimized using std::vector

    Features:
        • Dynamic memory safety
        • Efficient O(num1 + num2) addition
        • Clean and extensible C++ design
*/

#include <bits/stdc++.h>
using namespace std;

// Class representing a non-zero element
class Element {
public:
    int row;
    int col;
    int value;
};

// Sparse matrix class
class Sparse {
private:
    int rows, cols;             // Matrix dimensions
    vector<Element> elements;   // Stores only non-zero elements

public:
    // Constructor
    Sparse(int m, int n, int num) : rows(m), cols(n) {
        elements.resize(num);
    }

    // Overloaded addition operator
    Sparse operator+(Sparse &s) {
        if (rows != s.rows || cols != s.cols)
            return Sparse(0, 0, 0);

        vector<Element> sumElements;
        int i = 0, j = 0;

        // Merge elements in O(num1 + num2)
        while (i < elements.size() && j < s.elements.size()) {
            if (elements[i].row < s.elements[j].row ||
               (elements[i].row == s.elements[j].row && elements[i].col < s.elements[j].col)) {
                sumElements.push_back(elements[i++]);
            } else if (elements[i].row > s.elements[j].row ||
                      (elements[i].row == s.elements[j].row && elements[i].col > s.elements[j].col)) {
                sumElements.push_back(s.elements[j++]);
            } else {
                Element e = elements[i];
                e.value += s.elements[j].value;
                sumElements.push_back(e);
                i++; j++;
            }
        }
        while (i < elements.size()) sumElements.push_back(elements[i++]);
        while (j < s.elements.size()) sumElements.push_back(s.elements[j++]);

        Sparse result(rows, cols, sumElements.size());
        result.elements = move(sumElements);
        return result;
    }

    // Overloaded extraction operator
    friend istream &operator>>(istream &is, Sparse &s) {
        cout << "Enter non-zero elements (row col value):\n";
        for (auto &el : s.elements) {
            is >> el.row >> el.col >> el.value;
        }
        return is;
    }

    // Overloaded insertion operator
    friend ostream &operator<<(ostream &os, Sparse &s) {
        int k = 0;
        for (int i = 0; i < s.rows; i++) {
            for (int j = 0; j < s.cols; j++) {
                if (k < s.elements.size() && s.elements[k].row == i && s.elements[k].col == j)
                    os << s.elements[k++].value << " ";
                else
                    os << "0 ";
            }
            os << "\n";
        }
        return os;
    }
};

// Main function
int main() {
    Sparse s1(5, 5, 5);
    Sparse s2(5, 5, 5);

    cin >> s1;
    cin >> s2;

    Sparse sum = s1 + s2;

    cout << "\nFirst Matrix:\n" << s1;
    cout << "\nSecond Matrix:\n" << s2;
    cout << "\nSum Matrix:\n" << sum;

    return 0;
}
