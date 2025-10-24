/*
    Project: Stack Implementation using Linked List
    Repository: linkedlist-stack
    Institution: Jadavpur University
    Author: Hammad Salehin

    Description:
        Implements a stack using a singly linked list with modern C++.
        Uses unique_ptr for automatic memory management.
        Supports push, pop, and display operations.
        Time Complexity: O(1) for push and pop
        Space Complexity: O(n)
*/

#include <iostream>
#include <memory>
using namespace std;

// Node structure for stack
struct Node {
    int data;
    unique_ptr<Node> next;

    Node(int val) : data(val), next(nullptr) {}
};

// Stack class
class Stack {
private:
    unique_ptr<Node> top;  // pointer to top of stack

public:
    Stack() : top(nullptr) {}

    // Push an element onto the stack
    void push(int x) {
        unique_ptr<Node> t = make_unique<Node>(x);
        t->next = move(top);
        top = move(t);
    }

    // Pop the top element from the stack
    int pop() {
        if (!top) {
            cout << "Stack is Empty\n";
            return -1;
        }
        int val = top->data;
        top = move(top->next);  // automatically frees the old top
        return val;
    }

    // Display the stack elements
    void display() const {
        Node* p = top.get();
        while (p) {
            cout << p->data << " ";
            p = p->next.get();
        }
        cout << "\n";
    }

    // Check if stack is empty
    bool isEmpty() const {
        return top == nullptr;
    }

    // Peek at the top element without removing
    int stackTop() const {
        if (!top) return -1;
        return top->data;
    }
};

int main() {
    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Stack contents: ";
    st.display();

    cout << "Popped element: " << st.pop() << "\n";

    cout << "Stack after pop: ";
    st.display();

    return 0;
}
