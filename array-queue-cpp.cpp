// array-queue-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a Queue using a static array in C++.
// Enqueue and Dequeue operations are O(1) time complexity (amortized).
// Space complexity is O(n).

#include <iostream>
using namespace std;

class Queue {
private:
    int front;   // Index just before the first element
    int rear;    // Index of last element
    int size;    // Maximum capacity of the queue
    int* Q;      // Dynamic array to hold queue elements

public:
    // Default constructor: initializes queue with size 10
    Queue() : front(-1), rear(-1), size(10) {
        Q = new int[size];
    }

    // Parameterized constructor: initializes queue with given size
    Queue(int sz) : front(-1), rear(-1), size(sz) {
        Q = new int[size];
    }

    ~Queue() {
        delete[] Q; // Free allocated memory
    }

    /**
     * Enqueue operation — adds an element to the rear of the queue.
     * Time Complexity: O(1)
     */
    void enqueue(int x) {
        if (rear == size - 1) {
            cerr << "Queue Full\n";
        } else {
            Q[++rear] = x;
        }
    }

    /**
     * Dequeue operation — removes and returns element from the front.
     * Time Complexity: O(1)
     */
    int dequeue() {
        if (front == rear) {
            cerr << "Queue Empty\n";
            return -1;
        } else {
            return Q[++front];
        }
    }

    /**
     * Displays the current elements in the queue.
     */
    void Display() const {
        if (front == rear) {
            cout << "Queue is Empty\n";
            return;
        }
        for (int i = front + 1; i <= rear; i++)
            cout << Q[i] << " ";
        cout << endl;
    }

    /**
     * Returns number of elements in the queue.
     */
    int length() const {
        return rear - front;
    }
};

/**
 * Driver code
 */
int main() {
    Queue q(5);        // Create a queue of size 5
    q.enqueue(10);     // Enqueue elements
    q.enqueue(20);
    q.enqueue(30);
    
    cout << "Queue elements: ";
    q.Display();       // Display current queue

    cout << "Dequeued element: " << q.dequeue() << endl;
    cout << "Queue after dequeue: ";
    q.Display();

    return 0;
}
