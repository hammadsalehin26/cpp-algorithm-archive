// array-stack-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implementation of Stack using Array in C++
// Features: Push, Pop, Peek, isEmpty, isFull, Display, StackTop

#include <iostream>
using namespace std;

class Stack {
private:
    int size;   // Maximum size of the stack
    int top;    // Index of the top element
    int* S;     // Pointer to dynamically allocated array

public:
    Stack(int sz);          // Constructor
    ~Stack();               // Destructor
    void Display();         // Display all elements
    void push(int x);       // Push element
    int pop();              // Pop element
    int peek(int index);    // Peek element at specific index
    bool isEmpty();         // Check if stack is empty
    bool isFull();          // Check if stack is full
    int stackTop();         // Get top element
};

// Constructor: initializes stack with given size
Stack::Stack(int sz) {
    size = sz;
    top = -1;
    S = new int[size];      // Dynamically allocate memory
}

// Destructor: frees allocated memory
Stack::~Stack() {
    delete[] S;
}

// Display elements from top to bottom
void Stack::Display() {
    for (int i = top; i >= 0; i--)
        cout << S[i] << " ";
    cout << endl;
}

// Push element onto stack
void Stack::push(int x) {
    if (isFull())
        cout << "Stack Overflow\n";
    else
        S[++top] = x;
}

// Pop element from stack
int Stack::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow\n";
        return -1;
    } else
        return S[top--];
}

// Peek element at specific position (1-based index from top)
int Stack::peek(int index) {
    if (top - index + 1 < 0) {
        cout << "Invalid Index\n";
        return -1;
    }
    return S[top - index + 1];
}

// Check if stack is empty
bool Stack::isEmpty() {
    return top == -1;
}

// Check if stack is full
bool Stack::isFull() {
    return top == size - 1;
}

// Return top element without popping
int Stack::stackTop() {
    if (!isEmpty())
        return S[top];
    return -1;
}

// Driver code
int main() {
    int stackSize;
    cout << "Enter size of stack: ";
    cin >> stackSize;

    Stack st(stackSize);

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    cout << "Element at index 2 from top: " << st.peek(2) << endl;

    st.Display();

    return 0;
}
