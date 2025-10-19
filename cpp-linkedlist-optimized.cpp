//=====================================================================
// Program: Optimized Indexed Insertion in Singly Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list in C++ with minimal memory overhead.
//   Supports creation from an array, O(n) indexed insertion, and display.
//   Efficient memory management with destructor.
//   Designed with technical clarity for maintainability and scalability.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure representing a single element in the linked list
//=====================================================================
struct Node {
    int data;       // Value stored in the node
    Node* next;     // Pointer to the next node
};

//=====================================================================
// LinkedList class encapsulates all operations on a singly linked list
//=====================================================================
class LinkedList {
private:
    Node* head; // Pointer to the first node in the list

public:
    // Constructor: Initialize an empty list
    LinkedList() : head(nullptr) {}

    // Destructor: Release all allocated nodes to prevent memory leaks
    ~LinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

    // Create a linked list from an array (O(n) time, O(1) extra space)
    void create(const int arr[], int n) {
        if (n <= 0) return;

        head = new Node{arr[0], nullptr};
        Node* last = head;

        for (int i = 1; i < n; i++) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Display all elements in the list (O(n) time, O(1) space)
    void display() const {
        Node* temp = head;
        cout << "Linked List: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Insert a new element at a specific index (0-based)
    void insert(int index, int value) {
        if (index < 0) {
            cerr << "Error: Index cannot be negative!" << endl;
            return;
        }

        Node* t = new Node{value, nullptr};

        if (index == 0) {          // Insert at head (O(1))
            t->next = head;
            head = t;
        } else {                    // Insert at index > 0 (O(n))
            Node* p = head;
            int i = 0;
            while (p && i < index - 1) { p = p->next; i++; }

            if (!p) {               // Index out of bounds
                cerr << "Error: Index exceeds list length!" << endl;
                delete t;
                return;
            }

            t->next = p->next;
            p->next = t;
        }
    }

    // Return length of the list (O(n) time, O(1) space)
    int length() const {
        int len = 0;
        Node* temp = head;
        while (temp) { len++; temp = temp->next; }
        return len;
    }
};

//=====================================================================
// Main function demonstrating linked list operations
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};
    LinkedList list;

    // Initialize list from array
    list.create(A, 5);

    // Insertions
    list.insert(0, 5);    // Insert at head
    list.insert(3, 25);   // Insert at index 3

    // Display current list
    list.display();

    cout << "Current list length: " << list.length() << endl;

    return 0;
}
