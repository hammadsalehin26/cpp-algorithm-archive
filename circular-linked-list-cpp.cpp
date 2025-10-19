//=====================================================================
// Program: Circular Linked List in C++
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly circular linked list with the following operations:
//     - Creation from an array
//     - Display elements (iteratively and recursively)
//     - Insert at given index
//     - Delete at given index
//     - Compute length
//   Efficient memory management with O(1) extra space.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node class represents a single node in the circular linked list
//=====================================================================
class Node {
public:
    int data;   // Data stored in node
    Node* next; // Pointer to next node
};

//=====================================================================
// CircularLinkedList class encapsulates circular list operations
//=====================================================================
class CircularLinkedList {
private:
    Node* Head; // Pointer to head node

public:
    // Constructor: initialize empty circular list
    CircularLinkedList() : Head(nullptr) {}

    // Destructor: delete all nodes safely
    ~CircularLinkedList();

    // Create circular list from array
    void create(int A[], int n);

    // Display elements iteratively
    void Display() const;

    // Display elements recursively
    void RDisplay(Node* p);

    // Return length of circular linked list
    int Length() const;

    // Insert value x at index (0-based)
    void Insert(int index, int x);

    // Delete node at index (1-based) and return value
    int Delete(int index);

    // Getter for head (needed for recursive display)
    Node* getHead() const { return Head; }
};

//=====================================================================
// Destructor: safely free all nodes
//=====================================================================
CircularLinkedList::~CircularLinkedList() {
    if (!Head) return;

    Node* p = Head->next;
    while (p != Head) {
        Node* q = p;
        p = p->next;
        delete q;
    }
    delete Head;
    Head = nullptr;
}

//=====================================================================
// Create circular linked list from array
//=====================================================================
void CircularLinkedList::create(int A[], int n) {
    if (n <= 0) return;

    Node* last;
    Head = new Node{A[0], nullptr};
    Head->next = Head; // Circular reference for single node
    last = Head;

    for (int i = 1; i < n; ++i) {
        Node* t = new Node{A[i], Head};
        last->next = t;
        last = t;
    }
}

//=====================================================================
// Iteratively display circular linked list
//=====================================================================
void CircularLinkedList::Display() const {
    if (!Head) return;

    Node* p = Head;
    do {
        cout << p->data << " ";
        p = p->next;
    } while (p != Head);
    cout << endl;
}

//=====================================================================
// Recursively display circular linked list
//=====================================================================
void CircularLinkedList::RDisplay(Node* p) {
    static bool flag = false;

    if (p != Head || !flag) {
        flag = true;
        cout << p->data << " ";
        RDisplay(p->next);
    }

    flag = false;
}

//=====================================================================
// Return length of circular linked list
//=====================================================================
int CircularLinkedList::Length() const {
    if (!Head) return 0;

    int len = 0;
    Node* p = Head;
    do {
        ++len;
        p = p->next;
    } while (p != Head);

    return len;
}

//=====================================================================
// Insert node with value x at given index (0-based)
//=====================================================================
void CircularLinkedList::Insert(int index, int x) {
    int len = Length();
    if (index < 0 || index > len) return;

    Node* t = new Node{x, nullptr};

    if (index == 0) {
        if (!Head) {
            Head = t;
            Head->next = Head;
        } else {
            Node* p = Head;
            while (p->next != Head)
                p = p->next;

            p->next = t;
            t->next = Head;
            Head = t;
        }
    } else {
        Node* p = Head;
        for (int i = 0; i < index - 1; ++i)
            p = p->next;

        t->next = p->next;
        p->next = t;
    }
}

//=====================================================================
// Delete node at given index (1-based) and return value
//=====================================================================
int CircularLinkedList::Delete(int index) {
    int len = Length();
    if (index < 1 || index > len) return -1;

    int x;
    if (index == 1) {
        Node* p = Head;

        // If only one node
        if (Head->next == Head) {
            x = Head->data;
            delete Head;
            Head = nullptr;
        } else {
            // Find last node
            Node* last = Head;
            while (last->next != Head)
                last = last->next;

            x = Head->data;
            Node* temp = Head;
            Head = Head->next;
            last->next = Head;
            delete temp;
        }
    } else {
        Node* p = Head;
        for (int i = 0; i < index - 2; ++i)
            p = p->next;

        Node* q = p->next;
        p->next = q->next;
        x = q->data;
        delete q;
    }
    return x;
}

//=====================================================================
// Main Function
//=====================================================================
int main() {
    int A[] = {2, 3, 4, 5, 6};

    CircularLinkedList cll;

    // Create circular linked list
    cll.create(A, 5);

    // Attempt deletion at invalid index (safe handling)
    cll.Delete(8);

    // Recursively display elements
    cll.RDisplay(cll.getHead());

    return 0;
}
