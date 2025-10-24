#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Circular Queue using Array
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Features:
 *  - Implements a circular queue using a fixed-size array
 *  - Enqueue, Dequeue, and Display operations
 *  - Efficient modulo arithmetic to avoid shifting elements
 *  - Optimized for minimal time and space complexity
 */

class CircularQueue {
private:
    int size;   // Maximum size of queue
    int front;  // Front index
    int rear;   // Rear index
    vector<int> Q; // Dynamic array for queue elements

public:
    // Constructor to initialize queue
    CircularQueue(int sz) {
        size = sz + 1; // One extra space to distinguish full/empty
        front = rear = 0;
        Q.resize(size, 0);
    }

    // Check if queue is full
    bool isFull() {
        return (rear + 1) % size == front;
    }

    // Check if queue is empty
    bool isEmpty() {
        return front == rear;
    }

    // Enqueue operation
    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is Full\n";
        } else {
            rear = (rear + 1) % size;
            Q[rear] = x;
        }
    }

    // Dequeue operation
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return -1;
        } else {
            front = (front + 1) % size;
            return Q[front];
        }
    }

    // Display queue elements
    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }
        int i = (front + 1) % size;
        while (i != (rear + 1) % size) {
            cout << Q[i] << " ";
            i = (i + 1) % size;
        }
        cout << "\n";
    }
};

int main() {
    CircularQueue q(5); // Initialize queue of size 5

    // Enqueue elements
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50); // This will be rejected since queue is full
    q.enqueue(60); // This will also be rejected

    // Display queue
    q.display();

    // Dequeue element
    cout << "Dequeued Element: " << q.dequeue() << "\n";

    // Display queue after dequeue
    q.display();

    return 0;
}
