// linked-queue-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a queue using a singly linked list in C++.
// Supports O(1) enqueue and dequeue operations with minimal space overhead.

#include <iostream>
#include <cstdlib> // for malloc and free
using namespace std;

// Node structure representing each element in the queue
struct Node {
    int data;     // Value stored in the node
    Node* next;   // Pointer to the next node
};

// Pointers to track front and rear of the queue
Node* front = nullptr;
Node* rear = nullptr;

/**
 * Enqueue operation — Inserts an element at the rear of the queue.
 * Time Complexity: O(1)
 */
void enqueue(int x) {
    Node* t = (Node*)malloc(sizeof(Node));
    if (!t) {
        cerr << "Queue Overflow (Memory allocation failed)\n";
        return;
    }
    t->data = x;
    t->next = nullptr;

    if (!front) { // Queue is empty
        front = rear = t;
    } else {
        rear->next = t;
        rear = t;
    }
}

/**
 * Dequeue operation — Removes and returns the element at the front.
 * Time Complexity: O(1)
 */
int dequeue() {
    if (!front) {
        cerr << "Queue Underflow (Empty queue)\n";
        return -1;
    }
    Node* t = front;
    int x = t->data;
    front = front->next;
    free(t);

    if (!front) rear = nullptr; // Queue becomes empty
    return x;
}

/**
 * Display operation — Prints all elements from front to rear.
 * Time Complexity: O(n)
 */
void Display() {
    if (!front) {
        cout << "Queue is Empty\n";
        return;
    }
    Node* p = front;
    while (p) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

/**
 * Driver code
 */
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    cout << "Queue elements: ";
    Display();

    cout << "Dequeued element: " << dequeue() << endl;
    cout << "Queue after dequeue: ";
    Display();

    return 0;
}
