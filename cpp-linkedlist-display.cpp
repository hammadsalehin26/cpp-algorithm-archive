//=====================================================================
// Program: Linked List Display (C++ Version)
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list with efficient creation and display.
//   Supports both iterative and recursive display methods.
//   Designed for minimal space usage and O(n) traversal time.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Class: Node
// Represents a single node in the linked list
//=====================================================================
class Node {
public:
    int data;     // Value stored in node
    Node* next;   // Pointer to next node

    Node(int val) : data(val), next(nullptr) {} // Constructor
};

//=====================================================================
// Class: LinkedList
// Encapsulates linked list operations: create, display, recursive display
//=====================================================================
class LinkedList {
private:
    Node* head; // Pointer to first node

public:
    LinkedList() : head(nullptr) {} // Initialize empty list

    ~LinkedList() { // Destructor to free memory
        Node* current = head;
        while (current) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }

    // Create linked list from array
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node(arr[0]);
        Node* last = head;
        for (int i = 1; i < n; i++) {
            last->next = new Node(arr[i]);
            last = last->next;
        }
    }

    // Iterative display
    void display() const {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Recursive display (helper)
    void displayRecursive(Node* p) const {
        if (p != nullptr) {
            cout << p->data << " ";
            displayRecursive(p->next);
        }
    }

    // Wrapper for recursive display
    void displayRecursive() const {
        displayRecursive(head);
        cout << endl;
    }

    // Recursive display in reverse order
    void displayReverse(Node* p) const {
        if (p != nullptr) {
            displayReverse(p->next);
            cout << p->data << " ";
        }
    }

    void displayReverse() const {
        displayReverse(head);
        cout << endl;
    }
};

//=====================================================================
// Main Program
//=====================================================================
int main() {
    LinkedList list;

    int arr[] = {3, 5, 7, 10, 25, 8, 32, 2};
    int n = sizeof(arr)/sizeof(arr[0]);

    list.create(arr, n);

    cout << "Iterative display: ";
    list.display();

    cout << "Recursive display: ";
    list.displayRecursive();

    cout << "Reverse recursive display: ";
    list.displayReverse();

    return 0;
}
