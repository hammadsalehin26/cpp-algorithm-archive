#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Optimized Linear Queue
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 * Description:
 *   Implements a linear queue using dynamic memory allocation.
 *   Supports enqueue, dequeue, and display operations.
 *   Optimized for minimal memory and O(1) enqueue/dequeue.
 *
 * GitHub Repo Name: linear_queue_cpp
 */

class Queue {
private:
    int front;  // Index before the first element
    int rear;   // Index of the last element
    int size;   // Maximum size of the queue
    int *Q;     // Dynamic array to store queue elements

public:
    // Default constructor: creates queue of size 10
    Queue() : front(-1), rear(-1), size(10) {
        Q = new int[size];
    }

    // Parameterized constructor: creates queue of user-defined size
    Queue(int sz) : front(-1), rear(-1), size(sz) {
        Q = new int[size];
    }

    // Destructor: frees dynamic memory
    ~Queue() {
        delete[] Q;
    }

    // Enqueue: inserts element at the rear of the queue
    void enqueue(int x) {
        if (rear == size - 1) {
            cout << "Queue Full\n";
            return;
        }
        Q[++rear] = x;
    }

    // Dequeue: removes and returns element from the front of the queue
    int dequeue() {
        if (front == rear) {
            cout << "Queue is Empty\n";
            return -1;
        }
        return Q[++front];
    }

    // Display: prints all elements in the queue
    void display() const {
        if (front == rear) {
            cout << "Queue is Empty\n";
            return;
        }
        for (int i = front + 1; i <= rear; i++)
            cout << Q[i] << " ";
        cout << endl;
    }
};

int main() {
    Queue q(5); // Create a queue of size 5

    // Enqueue elements
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    // Dequeue one element
    cout << "Dequeued: " << q.dequeue() << endl;

    // Display remaining elements
    cout << "Queue elements: ";
    q.display();

    return 0;
}
