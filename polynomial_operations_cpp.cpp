#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Polynomial Operations using Structs
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Defines polynomials as arrays of terms (coefficient, exponent),
 *   supports creation, display, and addition of polynomials.
 * Time Complexity: O(n + m) for addition of two polynomials
 * Space Complexity: O(n + m) for storing the resulting polynomial
 */

// Structure to store a single term
struct Term {
    int coeff; // Coefficient of term
    int exp;   // Exponent of term
};

// Structure to store a polynomial
struct Poly {
    vector<Term> t; // Vector of terms
};

// Function to create a polynomial by taking input
void create(Poly &p) {
    int n;
    cout << "Number of terms: ";
    cin >> n;
    p.t.resize(n);
    cout << "Enter terms as coefficient and exponent pairs:\n";
    for (int i = 0; i < n; i++) {
        cin >> p.t[i].coeff >> p.t[i].exp;
    }
}

// Function to display a polynomial
void display(const Poly &p) {
    for (size_t i = 0; i < p.t.size(); i++) {
        cout << p.t[i].coeff << "x^" << p.t[i].exp;
        if (i != p.t.size() - 1) cout << " + ";
    }
    cout << endl;
}

// Function to add two polynomials
Poly add(const Poly &p1, const Poly &p2) {
    Poly sum;
    size_t i = 0, j = 0;

    // Merge terms based on exponent in descending order
    while (i < p1.t.size() && j < p2.t.size()) {
        if (p1.t[i].exp > p2.t[j].exp)
            sum.t.push_back(p1.t[i++]);
        else if (p1.t[i].exp < p2.t[j].exp)
            sum.t.push_back(p2.t[j++]);
        else {
            sum.t.push_back({p1.t[i].coeff + p2.t[j].coeff, p1.t[i].exp});
            i++; j++;
        }
    }

    // Append remaining terms
    while (i < p1.t.size()) sum.t.push_back(p1.t[i++]);
    while (j < p2.t.size()) sum.t.push_back(p2.t[j++]);

    return sum;
}

int main() {
    Poly p1, p2, p3;

    // Input polynomials
    create(p1);
    create(p2);

    // Add polynomials
    p3 = add(p1, p2);

    // Display results
    cout << "\nPolynomial 1: ";
    display(p1);

    cout << "Polynomial 2: ";
    display(p2);

    cout << "Sum: ";
    display(p3);

    return 0;
}
