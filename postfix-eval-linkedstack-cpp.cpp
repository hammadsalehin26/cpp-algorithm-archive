// postfix-eval-linkedstack-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Evaluates a postfix arithmetic expression using a linked stack.
// Supports single-digit operands and operators '+', '-', '*', '/'.
// Stack operations are O(1); evaluation is O(n) in time complexity.

#include <iostream>
#include <string>
using namespace std;

/**
 * Node structure representing each stack element.
 */
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {} // Constructor for convenience
};

/**
 * Stack implemented as a linked list.
 * Top pointer maintained as global for simplicity.
 */
Node* top = nullptr;

/**
 * Push operation — O(1)
 * Inserts an integer onto the top of the stack.
 */
void push(int x) {
    Node* t = new Node(x);
    if (!t) {
        cerr << "Stack Overflow (Memory allocation failed)\n";
        return;
    }
    t->next = top;
    top = t;
}

/**
 * Pop operation — O(1)
 * Removes and returns the top element from the stack.
 */
int pop() {
    if (!top) {
        cerr << "Stack Underflow (Empty stack)\n";
        return -1;
    }
    Node* t = top;
    int val = t->data;
    top = top->next;
    delete t;
    return val;
}

/**
 * Checks if a character is a numeric operand (single-digit).
 */
bool isOperand(char ch) {
    return ch >= '0' && ch <= '9';
}

/**
 * Evaluates a postfix expression given as a string.
 * O(n) time, O(n) space (linked stack).
 */
int Eval(const string& postfix) {
    for (char ch : postfix) {
        if (isOperand(ch)) {
            push(ch - '0'); // Convert char digit to int
        } else {
            int x2 = pop();
            int x1 = pop();
            int result = 0;
            switch (ch) {
                case '+': result = x1 + x2; break;
                case '-': result = x1 - x2; break;
                case '*': result = x1 * x2; break;
                case '/': result = x1 / x2; break;
                default:
                    cerr << "Unknown operator: " << ch << endl;
                    break;
            }
            push(result);
        }
    }
    return top->data;
}

/**
 * Driver function to test postfix evaluation.
 */
int main() {
    string postfix = "234*+82/-";
    cout << "Postfix Expression: " << postfix << endl;
    cout << "Evaluated Result: " << Eval(postfix) << endl;
    return 0;
}
