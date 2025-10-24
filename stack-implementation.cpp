/*
    Project: Stack Implementation using Dynamic Array
    Repository: stack-implementation
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Implements a stack using a dynamic array (std::vector) in C++.
        Includes push, pop, peek, isEmpty, isFull, and display operations.
        Time Complexity: O(1) for push, pop, peek
        Space Complexity: O(n)
*/

#include <iostream>
#include <vector>
using namespace std;

class Stack {
private:
    int size;               // Maximum size of the stack
    vector<int> elements;   // Dynamic array to store stack elements

public:
    Stack(int sz) : size(sz) {
        elements.reserve(size);  // Reserve space to avoid reallocations
    }

    // Push an element onto the stack
    void push(int x) {
        if (isFull()) {
            cout << "Stack Overflow\n";
            return;
        }
        elements.push_back(x);
    }

    // Pop the top element from the stack
    int pop() {
        if (isEmpty()) {
            cout << "Stack Underflow\n";
            return -1;
        }
        int topElement = elements.back();
        elements.pop_back();
        return topElement;
    }

    // Peek at an element at a given 1-based index from top
    int peek(int index) const {
        if (index <= 0 || index > elements.size()) {
            cout << "Invalid Index\n";
            return -1;
        }
        return elements[elements.size() - index];
    }

    // Check if the stack is empty
    bool isEmpty() const {
        return elements.empty();
    }

    // Check if the stack is full
    bool isFull() const {
        return elements.size() == size;
    }

    // Get the top element without removing it
    int stackTop() const {
        if (!isEmpty())
            return elements.back();
        return -1;
    }

    // Display all elements in stack
    void display() const {
        cout << "Stack elements (top to bottom): ";
        for (int i = elements.size() - 1; i >= 0; i--) {
            cout << elements[i] << " ";
        }
        cout << "\n";
    }
};

int main() {
    Stack st(5);  // Create a stack of size 5

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);  // Will show overflow

    cout << "Deleted from stack: " << st.pop() << "\n";
    cout << "Peek value at index 3: " << st.peek(3) << "\n";

    st.display();

    return 0;
}
