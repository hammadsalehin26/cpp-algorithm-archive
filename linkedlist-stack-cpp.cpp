// linkedlist-stack-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Stack implementation using linked list in C++
// Supports push, pop, and display operations with dynamic memory allocation

#include <iostream>
using namespace std;

// Node class representing each element in the stack
class Node {
public:
    int data;    // Data stored in the node
    Node* next;  // Pointer to the next node
};

// Stack class implemented using linked list
class Stack {
private:
    Node* top; // Pointer to the top element of the stack

public:
    Stack() { top = nullptr; } // Constructor initializes top to NULL

    void push(int x);    // Push element onto stack
    int pop();           // Pop element from stack
    void Display();      // Display stack from top to bottom
};

// Push element onto the stack
void Stack::push(int x) {
    Node* t = new Node; // Dynamically allocate memory for new node
    if (!t) {
        cout << "Stack is Full (Memory Allocation Failed)\n";
        return;
    }
    t->data = x;     // Store value in node
    t->next = top;   // Link new node to current top
    top = t;         // Update top pointer
}

// Pop element from the stack
int Stack::pop() {
    if (!top) {
        cout << "Stack is Empty\n";
        return -1; // Return -1 to indicate stack underflow
    }
    int x = top->data; // Retrieve top element
    Node* t = top;     // Temporary pointer to delete node
    top = top->next;   // Move top to next element
    delete t;          // Free memory of popped node
    return x;          // Return popped value
}

// Display stack from top to bottom
void Stack::Display() {
    Node* p = top;
    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

// Driver code
int main() {
    Stack stk;      // Create a stack object

    // Push elements
    stk.push(10);
    stk.push(20);
    stk.push(30);

    stk.Display();  // Display current stack

    cout << stk.pop() << endl; // Pop top element and display it
    stk.Display();             // Display stack after pop

    return 0;
}
