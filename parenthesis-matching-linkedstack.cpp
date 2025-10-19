// parenthesis-matching-linkedstack
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implementation of Parenthesis Matching using Stack (Linked List)
// The program validates whether parentheses in an expression are balanced.
// Each operation runs in optimal O(1) time complexity.

#include <iostream>
#include <cstdlib>  // for malloc() and free()
using namespace std;

// Node structure representing each stack element
struct Node {
    char data;   // Stores a single parenthesis character
    Node* next;  // Pointer to the next node
};

// Global pointer to the top of the stack
Node* top = nullptr;

/**
 * Push operation — Inserts a character onto the stack.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */
void push(char x) {
    Node* t = (Node*)malloc(sizeof(Node));  // Allocate memory for new node
    if (t == nullptr) {
        cout << "Stack Overflow (Memory allocation failed)" << endl;
        return;
    }
    t->data = x;
    t->next = top;
    top = t;
}

/**
 * Pop operation — Removes and returns the top element from the stack.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */
char pop() {
    if (top == nullptr) {
        cout << "Stack Underflow (Empty stack)" << endl;
        return -1;
    }

    Node* t = top;
    char x = t->data;
    top = top->next;
    free(t);
    return x;
}

/**
 * Utility function for displaying stack elements (for debugging).
 * Time Complexity: O(n)
 */
void Display() {
    Node* p = top;
    cout << "Stack (Top → Bottom): ";
    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

/**
 * Core logic — Checks if parentheses in the given expression are balanced.
 * Works for single-type '(' and ')' brackets.
 * 
 * Algorithm:
 *  - Traverse each character of the expression.
 *  - Push every '(' onto the stack.
 *  - On encountering ')', pop one '(' if available; otherwise, unbalanced.
 *  - If stack is empty after complete traversal → Balanced.
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */
int isBalanced(const char* exp) {
    for (int i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(')
            push(exp[i]);
        else if (exp[i] == ')') {
            if (top == nullptr) // No matching '('
                return 0;
            pop();
        }
    }

    // If stack empty → All parentheses matched
    return (top == nullptr);
}

/**
 * Driver Code
 * Demonstrates the Parenthesis Matching algorithm on a sample expression.
 */
int main() {
    const char* exp = "((a+b)*(c-d)))";

    cout << "Expression: " << exp << endl;
    cout << "Parentheses Balanced? → " 
         << (isBalanced(exp) ? "Yes ✅" : "No ❌") 
         << endl;

    return 0;
}
