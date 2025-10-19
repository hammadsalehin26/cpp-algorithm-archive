// circular-queue-cpp
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a circular queue using a fixed-size array in C++.
// Supports O(1) enqueue and dequeue operations with space-efficient design.

#include <iostream>
using namespace std;

class CircularQueue {
private:
    int size;   // Maximum size of the queue
    int front;  // Index just before the first element
    int rear;   // Index of the last element
    int* Q;     // Dynamic array to store elements

public:
    // Constructor to initialize queue with given size
    CircularQueue(int sz) : size(sz + 1), front(0), rear(0) {
        Q = new int[size]; // Allocate extra space to differentiate full/empty
    }

    // Destructor to free memory
    ~CircularQueue() {
        delete[] Q;
    }

    /**
     * Enqueue operation — inserts an element at the rear of the queue.
     * Time Complexity: O(1)
     */
    void enqueue(int x) {
        if ((rear + 1) % size == front) {
            cerr << "Queue is Full\n";
            return;
        }
        rear = (rear + 1) % size;
        Q[rear] = x;
    }

    /**
     * Dequeue operation — removes and returns the element at the front.
     * Time Complexity: O(1)
     */
    int dequeue() {
        if (front == rear) {
            cerr << "Queue is Empty\n";
            return -1;
        }
        front = (front + 1) % size;
        return Q[front];
    }

    /**
     * Display operation — prints all elements in the queue from front to rear.
     */
    void Display() const {
        if (front == rear) {
            cout << "Queue is Empty\n";
            return;
        }
        int i = (front + 1) % size;
        while (i != (rear + 1) % size) {
            cout << Q[i] << " ";
            i = (i + 1) % size;
        }
        cout << endl;
    }

    /**
     * Returns the current number of elements in the queue.
     */
    int length() const {
        return (rear - front + size) % size;
    }
};

/**
 * Driver code
 */
int main() {
    CircularQueue q(5); // Create a circular queue of size 5

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);      // Should show "Queue is Full" if exceeded

    cout << "Queue elements: ";
    q.Display();

    cout << "Dequeued element: " << q.dequeue() << endl;
    cout << "Queue after dequeue: ";
    q.Display();

    return 0;
}
