#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Dynamic Queue Implementation
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements a simple queue data structure using dynamic memory allocation.
 *   Supports enqueue, dequeue, and display operations.
 * 
 * Optimization:
 *   - Dynamic array allocation for memory efficiency.
 *   - Minimal space overhead, O(size) memory.
 *   - Operations run in O(1) time complexity.
 * 
 * GitHub Repo Name: dynamic_queue_cpp
 */

class Queue {
private:
    int size;
    int front;
    int rear;
    int *Q;

public:
    // Constructor to create a queue of given size
    Queue(int sz) {
        size = sz;
        front = rear = -1;
        Q = new int[size];
    }

    // Destructor to release allocated memory
    ~Queue() {
        delete[] Q;
    }

    // Enqueue operation: Adds element to the rear of the queue
    void enqueue(int x) {
        if (rear == size - 1) {
            cout << "Queue is full\n";
            return;
        }
        Q[++rear] = x;
    }

    // Dequeue operation: Removes and returns element from the front of the queue
    int dequeue() {
        if (front == rear) {
            cout << "Queue is empty\n";
            return -1;
        }
        return Q[++front];
    }

    // Display operation: Prints all elements in the queue
    void display() const {
        for (int i = front + 1; i <= rear; i++)
            cout << Q[i] << " ";
        cout << endl;
    }
};

int main() {
    Queue q(5);  // Create a queue of size 5

    // Insert elements
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    cout << "Queue elements: ";
    q.display();

    cout << "Dequeued element: " << q.dequeue() << endl;

    cout << "Queue after dequeue: ";
    q.display();

    return 0;
}
