/*
 * Project: Singly Linked List Implementation
 * Repository: singly_linked_list_cpp
 * Institution: Jadavpur University
 *
 * Description:
 * -------------
 * Implements a singly linked list in C++ with:
 * - Constructor to initialize from array
 * - Destructor to safely delete all nodes
 * - Display function
 * - Insert and Delete operations at any valid index
 * - Length calculation
 *
 * Author: Hammad Salehin
 */

#include <iostream>
using namespace std;

// Node class representing each element in the linked list
class Node {
public:
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {} // Parameterized constructor
};

// Linked List class
class LinkedList {
private:
    Node* head; // Pointer to the first node

public:
    // Default constructor
    LinkedList() : head(nullptr) {}

    // Constructor to initialize list from an array
    LinkedList(int A[], int n) {
        if (n <= 0) {
            head = nullptr;
            return;
        }
        head = new Node(A[0]);
        Node* last = head;

        for (int i = 1; i < n; i++) {
            last->next = new Node(A[i]);
            last = last->next;
        }
    }

    // Destructor to free all allocated memory
    ~LinkedList() {
        Node* p = head;
        while (head) {
            head = head->next;
            delete p;
            p = head;
        }
    }

    // Display all elements
    void display() const {
        Node* p = head;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    // Returns the number of elements in the list
    int length() const {
        int len = 0;
        Node* p = head;
        while (p) {
            len++;
            p = p->next;
        }
        return len;
    }

    // Insert a node with value x at index (0-based)
    void insert(int index, int x) {
        if (index < 0 || index > length())
            return;

        Node* t = new Node(x);

        if (index == 0) {
            t->next = head;
            head = t;
        } else {
            Node* p = head;
            for (int i = 0; i < index - 1; i++)
                p = p->next;
            t->next = p->next;
            p->next = t;
        }
    }

    // Delete a node at index (1-based) and return its value
    int remove(int index) {
        if (index < 1 || index > length())
            return -1;

        Node* p = head;
        Node* q = nullptr;
        int val;

        if (index == 1) {
            head = head->next;
            val = p->data;
            delete p;
        } else {
            for (int i = 0; i < index - 1; i++) {
                q = p;
                p = p->next;
            }
            q->next = p->next;
            val = p->data;
            delete p;
        }
        return val;
    }
};

// Main driver
int main() {
    int A[] = {1, 2, 3, 4, 5};
    LinkedList list(A, 5);

    // Insert 10 at index 3
    list.insert(3, 10);

    // Display updated list
    list.display();

    // Optional: Remove element at index 2
    // cout << "Deleted: " << list.remove(2) << endl;

    return 0;
}
