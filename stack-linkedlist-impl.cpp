// stack-linkedlist-impl
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implementation of a Stack using Linked List in C++
// Each operation (push, pop, display) runs in O(1) time complexity

#include <iostream>
#include <cstdlib> // for malloc and free
using namespace std;

// Node structure representing each element in the stack
struct Node {
    int data;     // Value of the node
    Node* next;   // Pointer to the next node
};

// Global pointer to the top of the stack
Node* top = nullptr;

/**
 * Pushes an element onto the stack.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */
void push(int x) {
    Node* t = (Node*)malloc(sizeof(Node)); // allocate memory for new node

    if (t == nullptr) { // Memory allocation check
        cout << "Stack Overflow (Memory Allocation Failed)" << endl;
        return;
    }

    t->data = x;     // Assign data to new node
    t->next = top;   // Link new node with previous top
    top = t;         // Update top pointer
}

/**
 * Pops an element from the stack and returns it.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */
int pop() {
    if (top == nullptr) { // Stack underflow check
        cout << "Stack Underflow (Empty Stack)" << endl;
        return -1;
    }

    Node* t = top;        // Temporary pointer to top node
    int x = t->data;      // Retrieve value
    top = top->next;      // Move top pointer to next node
    free(t);              // Free memory of popped node
    return x;
}

/**
 * Displays all elements in the stack from top to bottom.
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
 * Driver code to demonstrate stack operations.
 */
int main() {
    // Push elements onto the stack
    push(10);
    push(20);
    push(30);

    // Display current stack state
    Display();

    // Pop an element and show result
    cout << "Popped Element: " << pop() << endl;

    // Display stack after popping
    Display();

    return 0;
}
