// postfix-evaluation-linkedstack
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Evaluates a postfix arithmetic expression using a linked stack.
// Handles single-digit operands and '+', '-', '*', '/' operators.
// Stack operations are O(1) and overall evaluation is O(n) time complexity.

#include <iostream>
#include <cstdlib> // for malloc and free
#include <cstring> // for strlen
using namespace std;

// Node structure representing each stack element
struct Node {
    int data;
    Node* next;
};

// Global pointer to top of stack
Node* top = nullptr;

/**
 * Push operation — Inserts an integer onto the stack.
 * Time Complexity: O(1)
 */
void push(int x) {
    Node* t = (Node*)malloc(sizeof(Node));
    if (!t) {
        cout << "Stack Overflow (Memory allocation failed)\n";
        return;
    }
    t->data = x;
    t->next = top;
    top = t;
}

/**
 * Pop operation — Removes and returns the top element from the stack.
 * Time Complexity: O(1)
 */
int pop() {
    if (!top) {
        cout << "Stack Underflow (Empty stack)\n";
        return -1;
    }
    Node* t = top;
    int x = t->data;
    top = top->next;
    free(t);
    return x;
}

/**
 * Checks if a character is an operand (single-digit number).
 */
bool isOperand(char x) {
    return x >= '0' && x <= '9';
}

/**
 * Evaluates a postfix expression and returns the result.
 * Time Complexity: O(n), Space Complexity: O(n)
 */
int Eval(const char* postfix) {
    int x1, x2, r;
    for (int i = 0; postfix[i] != '\0'; i++) {
        if (isOperand(postfix[i])) {
            push(postfix[i] - '0'); // Convert char digit to int
        } else {
            x2 = pop();
            x1 = pop();
            switch (postfix[i]) {
                case '+': r = x1 + x2; break;
                case '-': r = x1 - x2; break;
                case '*': r = x1 * x2; break;
                case '/': r = x1 / x2; break;
            }
            push(r);
        }
    }
    return top->data;
}

/**
 * Driver Code
 */
int main() {
    const char* postfix = "234*+82/-";
    cout << "Postfix Expression: " << postfix << endl;
    cout << "Evaluated Result: " << Eval(postfix) << endl;
    return 0;
}
