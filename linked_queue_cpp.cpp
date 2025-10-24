#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Dynamic Linked-List Queue
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements a queue using a singly linked list.
 *   Supports enqueue, dequeue, and display operations.
 *   Memory-efficient and operations have O(1) time complexity.
 *
 * GitHub Repo Name: linked_queue_cpp
 */

// Node structure for linked list
struct Node {
    int data;      // Value stored in the node
    Node* next;    // Pointer to the next node
};

// Queue with front and rear pointers
class Queue {
private:
    Node* front;   // Points to the front of the queue
    Node* rear;    // Points to the rear of the queue

public:
    Queue() : front(nullptr), rear(nullptr) {} // Constructor initializes empty queue

    // Enqueue: insert element at the rear
    void enqueue(int x) {
        Node* t = new Node; // Allocate memory for new node
        if (!t) { 
            cout << "Queue is Full\n"; 
            return;
        }
        t->data = x;
        t->next = nullptr;
        if (!front) { // If queue is empty
            front = rear = t;
        } else {      // Attach at rear
            rear->next = t;
            rear = t;
        }
    }

    // Dequeue: remove element from the front
    int dequeue() {
        if (!front) {
            cout << "Queue is Empty\n";
            return -1;
        }
        int x = front->data;
        Node* t = front;
        front = front->next;
        delete t; // Free memory
        if (!front) rear = nullptr; // Queue becomes empty
        return x;
    }

    // Display: print all elements in the queue
    void display() const {
        Node* p = front;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    // Insert elements
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    // Display queue
    cout << "Queue elements: ";
    q.display();

    // Dequeue and display the removed element
    cout << "Dequeued element: " << q.dequeue() << endl;

    // Display queue after dequeue
    cout << "Queue after dequeue: ";
    q.display();

    return 0;
}
