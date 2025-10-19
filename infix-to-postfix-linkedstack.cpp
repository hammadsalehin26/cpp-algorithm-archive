// infix-to-postfix-linkedstack
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Converts an infix expression to postfix using a linked stack.
// This implementation handles '+', '-', '*', '/' operators and assumes single-letter operands.
// Stack operations are O(1) and overall conversion is O(n) time complexity.

#include <iostream>
#include <cstring> // for strlen
#include <cstdlib> // for malloc, free
using namespace std;

// Node structure representing each stack element
struct Node {
    char data;
    Node* next;
};

// Global pointer to top of stack
Node* top = nullptr;

/**
 * Push operation — Inserts a character onto the stack.
 * Time Complexity: O(1)
 */
void push(char x) {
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
char pop() {
    if (!top) {
        cout << "Stack Underflow (Empty stack)\n";
        return -1;
    }
    Node* t = top;
    char x = t->data;
    top = top->next;
    free(t);
    return x;
}

/**
 * Returns precedence of operators.
 * '*' and '/' have higher precedence than '+' and '-'.
 */
int precedence(char x) {
    if (x == '+' || x == '-') return 1;
    if (x == '*' || x == '/') return 2;
    return 0;
}

/**
 * Checks if a character is an operand.
 * Returns true if operand, false if operator.
 */
bool isOperand(char x) {
    return !(x == '+' || x == '-' || x == '*' || x == '/');
}

/**
 * Converts an infix expression to postfix.
 * Uses the linked stack for operator storage.
 * Time Complexity: O(n), Space Complexity: O(n)
 */
char* InToPost(const char* infix) {
    int i = 0, j = 0;
    int len = strlen(infix);
    char* postfix = (char*)malloc((len + 2) * sizeof(char)); // +2 for safety

    while (infix[i] != '\0') {
        if (isOperand(infix[i])) {
            // Directly append operands to postfix expression
            postfix[j++] = infix[i++];
        } else {
            // Handle operators with precedence
            while (top && precedence(infix[i]) <= precedence(top->data)) {
                postfix[j++] = pop();
            }
            push(infix[i++]);
        }
    }

    // Pop remaining operators from stack
    while (top && top->data != '#') {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    return postfix;
}

/**
 * Driver Code
 */
int main() {
    const char* infix = "a+b*c-d/e";

    // Initialize stack with sentinel for ease of comparison
    push('#');

    char* postfix = InToPost(infix);

    cout << "Infix Expression: " << infix << endl;
    cout << "Postfix Expression: " << postfix << endl;

    free(postfix);
    return 0;
}
