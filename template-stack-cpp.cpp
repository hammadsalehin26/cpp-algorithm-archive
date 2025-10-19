// template-stack-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Template-based Stack Implementation using Array
// Supports any data type (int, char, float, etc.) with push, pop, peek, isEmpty, isFull, Display operations.

#include <iostream>
using namespace std;

template<class T>
class Stack {
private:
    T* st;        // Pointer to dynamically allocated array storing stack elements
    int size;     // Maximum size of stack
    int top;      // Index of the top element

public:
    // Default constructor: initializes stack with size 10
    Stack() {
        size = 10;
        top = -1;
        st = new T[size];
    }

    // Parameterized constructor: initializes stack with given size
    Stack(int sz) {
        size = sz;
        top = -1;
        st = new T[size];
    }

    // Destructor: releases dynamically allocated memory
    ~Stack() {
        delete[] st;
    }

    void push(T x);      // Push element onto stack
    T pop();             // Pop element from stack
    T peek(int index);   // Peek element at specific 1-based index from top
    T stackTop();        // Get top element without popping
    bool isEmpty();      // Check if stack is empty
    bool isFull();       // Check if stack is full
    void Display();      // Display stack from top to bottom
};

// Push element onto stack
template<class T>
void Stack<T>::push(T x) {
    if (isFull())
        cout << "Stack Overflow" << endl;
    else
        st[++top] = x; // Increment top and store element
}

// Pop element from stack
template<class T>
T Stack<T>::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow" << endl;
        return T(); // Return default value for type T
    }
    return st[top--]; // Return top element and decrement top
}

// Peek element at specific index (1-based from top)
template<class T>
T Stack<T>::peek(int index) {
    if (top - index + 1 < 0) {
        cout << "Invalid Index" << endl;
        return T();
    }
    return st[top - index + 1];
}

// Return top element without popping
template<class T>
T Stack<T>::stackTop() {
    if (isEmpty()) return T();
    return st[top];
}

// Check if stack is full
template<class T>
bool Stack<T>::isFull() {
    return top == size - 1;
}

// Check if stack is empty
template<class T>
bool Stack<T>::isEmpty() {
    return top == -1;
}

// Display elements from top to bottom
template<class T>
void Stack<T>::Display() {
    for (int i = top; i >= 0; i--)
        cout << st[i] << " ";
    cout << endl;
}

// Driver code
int main() {
    Stack<char> stk(5); // Create a stack of characters with size 5

    // Push elements onto the stack
    stk.push('a');
    stk.push('b');
    stk.push('c');
    stk.push('d');
    stk.push('e');
    stk.push('f'); // Should trigger overflow

    stk.Display();        // Display stack contents
    cout << stk.peek(1) << endl; // Peek top element (1-based index)
    return 0;
}
