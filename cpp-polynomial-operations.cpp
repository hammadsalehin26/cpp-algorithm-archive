//=====================================================================
// Program: Polynomial Representation & Addition (C++ Version)
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Efficient representation of polynomials using arrays of terms.
//   Supports creation, display, and addition of polynomials.
//   Uses dynamic memory allocation with minimal space and O(n1+n2) addition.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: Term
// Represents a single term of polynomial: coeff*x^exp
//=====================================================================
class Term {
public:
    int coeff; // Coefficient
    int exp;   // Exponent
};

//=====================================================================
// Class: Polynomial
// Stores polynomial terms and provides operations: create, display, add
//=====================================================================
class Polynomial {
private:
    int n;       // Number of terms
    Term* terms; // Dynamic array of terms

public:
    // Constructor: allocate space for 'numTerms' terms
    Polynomial(int numTerms = 0) : n(numTerms) {
        terms = (n > 0) ? new Term[n] : nullptr;
    }

    // Destructor: free allocated memory
    ~Polynomial() {
        delete[] terms;
    }

    // Input polynomial terms from user
    void create() {
        cout << "Enter number of terms: ";
        cin >> n;
        terms = new Term[n]; // allocate memory dynamically
        cout << "Enter terms in descending order of exponent (coeff exp):\n";
        for (int i = 0; i < n; i++) {
            cin >> terms[i].coeff >> terms[i].exp;
        }
    }

    // Display polynomial in readable format
    void display() const {
        for (int i = 0; i < n; i++) {
            cout << terms[i].coeff << "x^" << terms[i].exp;
            if (i != n - 1) cout << " + ";
        }
        cout << endl;
    }

    // Efficient polynomial addition using merge-like algorithm
    Polynomial operator+(const Polynomial& p) const {
        int i = 0, j = 0, k = 0;
        Polynomial sum(n + p.n); // Max possible terms
        sum.terms = new Term[n + p.n];

        while (i < n && j < p.n) {
            if (terms[i].exp > p.terms[j].exp)
                sum.terms[k++] = terms[i++];
            else if (terms[i].exp < p.terms[j].exp)
                sum.terms[k++] = p.terms[j++];
            else { // same exponent, sum coefficients
                sum.terms[k].exp = terms[i].exp;
                sum.terms[k++].coeff = terms[i++].coeff + p.terms[j++].coeff;
            }
        }

        // Copy remaining terms
        while (i < n) sum.terms[k++] = terms[i++];
        while (j < p.n) sum.terms[k++] = p.terms[j++];

        sum.n = k; // actual number of terms
        return sum;
    }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    Polynomial p1, p2, sum;

    cout << "Input first polynomial:\n";
    p1.create();

    cout << "Input second polynomial:\n";
    p2.create();

    sum = p1 + p2; // Polynomial addition

    cout << "\nFirst Polynomial: ";
    p1.display();

    cout << "Second Polynomial: ";
    p2.display();

    cout << "Sum Polynomial: ";
    sum.display();

    return 0;
}
