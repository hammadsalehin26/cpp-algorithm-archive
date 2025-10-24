#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Polynomial Evaluation using Linked List
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements a polynomial as a singly linked list where each node stores
 *   a coefficient and exponent. Supports creation, display, and evaluation
 *   of the polynomial for a given x.
 * Time Complexity:
 *   - Creation: O(n)
 *   - Display: O(n)
 *   - Evaluation: O(n)
 * Space Complexity: O(n) for storing the polynomial
 */

struct Node {
    int coeff;     // Coefficient of the term
    int exp;       // Exponent of the term
    Node* next;    // Pointer to the next term
};

// Head pointer for the polynomial linked list
Node* poly = nullptr;

// Function to create a polynomial from user input
void create() {
    int num;
    cout << "Enter number of terms: ";
    cin >> num;

    Node* last = nullptr;
    cout << "Enter each term as coefficient and exponent:\n";
    for (int i = 0; i < num; i++) {
        Node* t = new Node();
        cin >> t->coeff >> t->exp;
        t->next = nullptr;

        if (!poly) {
            poly = last = t; // Initialize the list
        } else {
            last->next = t;  // Append to the list
            last = t;
        }
    }
}

// Function to display the polynomial in human-readable form
void display(Node* p) {
    while (p) {
        cout << p->coeff << "x^" << p->exp;
        if (p->next) cout << " + ";
        p = p->next;
    }
    cout << endl;
}

// Function to evaluate polynomial for a given value of x
long eVal(Node* p, int x) {
    long val = 0;
    while (p) {
        val += p->coeff * pow(x, p->exp); // Efficient computation per term
        p = p->next;
    }
    return val;
}

// Main function
int main() {
    create();              // Create polynomial from user input
    cout << "Polynomial: ";
    display(poly);         // Display polynomial
    int x = 1;
    cout << "Value at x = " << x << ": " << eVal(poly, x) << endl;

    // Free memory allocated for the linked list
    while (poly) {
        Node* temp = poly;
        poly = poly->next;
        delete temp;
    }

    return 0;
}
