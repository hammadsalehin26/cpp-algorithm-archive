//=====================================================================
// Program: Doubly Linked List in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a doubly linked list with the following operations:
//     - Creation from an array
//     - Display elements
//     - Insert at given index
//     - Delete at given index
//     - Reverse the list
//   Efficient memory management with O(1) extra space.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node class represents a single node in the doubly linked list
//=====================================================================
class Node {
public:
    Node* prev; // Pointer to previous node
    int data;   // Node value
    Node* next; // Pointer to next node
};

//=====================================================================
// DoublyLinkedList class encapsulates list operations
//=====================================================================
class DoublyLinkedList {
private:
    Node* first; // Head of the list

public:
    // Constructor: initialize empty list
    DoublyLinkedList() : first(nullptr) {}

    // Destructor: safely delete all nodes
    ~DoublyLinkedList();

    // Create list from array
    void create(int A[], int n);

    // Display list iteratively
    void Display() const;

    // Return length of list
    int Length() const;

    // Insert value x at index (0-based)
    void Insert(int index, int x);

    // Delete node at index (1-based) and return value
    int Delete(int index);

    // Reverse the list in place
    void Reverse();
};

//=====================================================================
// Destructor: free all nodes
//=====================================================================
DoublyLinkedList::~DoublyLinkedList() {
    Node* p = first;
    while (p) {
        Node* q = p;
        p = p->next;
        delete q;
    }
    first = nullptr;
}

//=====================================================================
// Create doubly linked list from array
//=====================================================================
void DoublyLinkedList::create(int A[], int n) {
    if (n <= 0) return;

    Node* last;
    first = new Node{nullptr, A[0], nullptr};
    last = first;

    for (int i = 1; i < n; ++i) {
        Node* t = new Node{last, A[i], nullptr};
        last->next = t;
        last = t;
    }
}

//=====================================================================
// Display list elements iteratively
//=====================================================================
void DoublyLinkedList::Display() const {
    Node* p = first;
    while (p) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

//=====================================================================
// Return length of the list
//=====================================================================
int DoublyLinkedList::Length() const {
    int len = 0;
    Node* p = first;
    while (p) {
        ++len;
        p = p->next;
    }
    return len;
}

//=====================================================================
// Insert value x at index (0-based)
//=====================================================================
void DoublyLinkedList::Insert(int index, int x) {
    if (index < 0 || index > Length()) return;

    Node* t = new Node{nullptr, x, nullptr};

    if (index == 0) {
        t->next = first;
        if (first) first->prev = t;
        first = t;
    } else {
        Node* p = first;
        for (int i = 0; i < index - 1; ++i) p = p->next;

        t->next = p->next;
        t->prev = p;
        if (p->next) p->next->prev = t;
        p->next = t;
    }
}

//=====================================================================
// Delete node at index (1-based) and return its value
//=====================================================================
int DoublyLinkedList::Delete(int index) {
    if (index < 1 || index > Length()) return -1;

    Node* p = first;
    int x;

    if (index == 1) {
        x = p->data;
        first = first->next;
        if (first) first->prev = nullptr;
        delete p;
    } else {
        for (int i = 0; i < index - 1; ++i) p = p->next;

        x = p->data;
        p->prev->next = p->next;
        if (p->next) p->next->prev = p->prev;
        delete p;
    }

    return x;
}

//=====================================================================
// Reverse the doubly linked list in place
//=====================================================================
void DoublyLinkedList::Reverse() {
    Node* p = first;
    Node* temp = nullptr;

    while (p) {
        temp = p->prev;
        p->prev = p->next;
        p->next = temp;
        p = p->prev; // Move to next node (originally prev)
        if (p && p->next == nullptr) first = p; // Update head at end
    }
}

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};
    DoublyLinkedList dll;

    // Create doubly linked list
    dll.create(A, 5);

    // Reverse list in place
    dll.Reverse();

    // Display list after reversal
    dll.Display();

    return 0;
}
