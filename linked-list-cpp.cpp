//=====================================================================
// Program: Singly Linked List in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list in C++ with the following operations:
//     - Creation from an array
//     - Display list elements
//     - Insert at a given index
//     - Delete at a given index
//     - Compute length of the list
//   Efficient memory management with O(1) extra space.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node class represents a single node in the linked list
//=====================================================================
class Node {
public:
    int data;   // Data stored in node
    Node* next; // Pointer to next node
};

//=====================================================================
// LinkedList class encapsulates all operations for a singly linked list
//=====================================================================
class LinkedList {
private:
    Node* first; // Head pointer of the list

public:
    // Default constructor: initializes empty list
    LinkedList() : first(nullptr) {}

    // Constructor: create list from array
    LinkedList(int A[], int n);

    // Destructor: safely delete all nodes
    ~LinkedList();

    // Display elements of the list
    void Display() const;

    // Insert value x at given index
    void Insert(int index, int x);

    // Delete node at given index and return its value
    int Delete(int index);

    // Compute length of the list
    int Length() const;
};

//=====================================================================
// Constructor: build list from array
//=====================================================================
LinkedList::LinkedList(int A[], int n) {
    if (n <= 0) {
        first = nullptr;
        return;
    }

    Node* last;
    first = new Node{A[0], nullptr};
    last = first;

    for (int i = 1; i < n; ++i) {
        Node* t = new Node{A[i], nullptr};
        last->next = t;
        last = t;
    }
}

//=====================================================================
// Destructor: delete all nodes to free memory
//=====================================================================
LinkedList::~LinkedList() {
    Node* p = first;
    while (first) {
        first = first->next;
        delete p;
        p = first;
    }
}

//=====================================================================
// Display the list iteratively
//=====================================================================
void LinkedList::Display() const {
    Node* p = first;
    while (p) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

//=====================================================================
// Compute the length of the list iteratively
//=====================================================================
int LinkedList::Length() const {
    Node* p = first;
    int len = 0;
    while (p) {
        ++len;
        p = p->next;
    }
    return len;
}

//=====================================================================
// Insert value x at given index (0-based indexing)
//=====================================================================
void LinkedList::Insert(int index, int x) {
    if (index < 0 || index > Length())
        return; // Invalid index

    Node* t = new Node{x, nullptr};

    if (index == 0) {
        // Insert at beginning
        t->next = first;
        first = t;
    } else {
        Node* p = first;
        for (int i = 0; i < index - 1; ++i)
            p = p->next;

        // Insert in between
        t->next = p->next;
        p->next = t;
    }
}

//=====================================================================
// Delete node at given index and return its value (1-based indexing)
//=====================================================================
int LinkedList::Delete(int index) {
    if (index < 1 || index > Length())
        return -1; // Invalid index

    Node* p = first;
    Node* q = nullptr;
    int x = -1;

    if (index == 1) {
        // Delete first node
        first = first->next;
        x = p->data;
        delete p;
    } else {
        for (int i = 0; i < index - 1; ++i) {
            q = p;
            p = p->next;
        }
        q->next = p->next;
        x = p->data;
        delete p;
    }
    return x;
}

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {1, 2, 3, 4, 5};

    // Create linked list from array
    LinkedList l(A, 5);

    // Insert 10 at index 3
    l.Insert(3, 10);

    // Display list
    l.Display(); // Output: 1 2 3 10 4 5

    return 0;
}
