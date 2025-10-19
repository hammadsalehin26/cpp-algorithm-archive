//=====================================================================
// Program: Polynomial Linked List in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a polynomial using a singly linked list where each node
//   contains a coefficient and exponent.
//   Supports creation, display, and evaluation of the polynomial.
//   Efficient memory management with O(1) extra space.
//=====================================================================

#include <iostream>
#include <cmath>
using namespace std;

//=====================================================================
// Node class represents a single term of the polynomial
//=====================================================================
class Node {
public:
    int coeff; // Coefficient of term
    int exp;   // Exponent of term
    Node* next; // Pointer to next term
};

//=====================================================================
// Polynomial class encapsulates linked list operations
//=====================================================================
class Polynomial {
private:
    Node* head; // Head pointer to the polynomial linked list

public:
    Polynomial() : head(nullptr) {}
    ~Polynomial();

    void create();            // Create polynomial from user input
    void Display() const;     // Display polynomial
    long Eval(int x) const;   // Evaluate polynomial at x
};

//=====================================================================
// Destructor: safely delete all nodes
//=====================================================================
Polynomial::~Polynomial() {
    Node* p = head;
    while (p) {
        Node* q = p;
        p = p->next;
        delete q;
    }
}

//=====================================================================
// Create polynomial from user input
//=====================================================================
void Polynomial::create() {
    int num;
    cout << "Enter number of terms: ";
    cin >> num;

    Node *t, *last = nullptr;
    cout << "Enter each term with coefficient and exponent:" << endl;

    for (int i = 0; i < num; ++i) {
        t = new Node;
        cin >> t->coeff >> t->exp;
        t->next = nullptr;

        if (head == nullptr) {
            head = last = t; // First term
        } else {
            last->next = t; // Append term
            last = t;
        }
    }
}

//=====================================================================
// Display polynomial in human-readable format
//=====================================================================
void Polynomial::Display() const {
    Node* p = head;
    while (p) {
        cout << p->coeff << "x^" << p->exp;
        if (p->next) cout << " + ";
        p = p->next;
    }
    cout << endl;
}

//=====================================================================
// Evaluate polynomial at a given value of x
//=====================================================================
long Polynomial::Eval(int x) const {
    long val = 0;
    Node* p = head;
    while (p) {
        val += p->coeff * static_cast<long>(pow(x, p->exp));
        p = p->next;
    }
    return val;
}

//=====================================================================
// Main function
//=====================================================================
int main() {
    Polynomial poly;

    poly.create();       // Create polynomial
    poly.Display();      // Display polynomial

    int x = 1;
    cout << "Value of polynomial at x = " << x << " is: " << poly.Eval(x) << endl;

    return 0;
}
