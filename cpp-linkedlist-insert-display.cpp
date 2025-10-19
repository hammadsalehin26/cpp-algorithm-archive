//=====================================================================
// Program: Indexed Insertion in Singly Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list in C++.
//   Supports creation from an array, indexed insertion, and display.
//   Efficient memory management with destructor.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure for singly linked list
//=====================================================================
struct Node {
    int data;       // Value stored in node
    Node* next;     // Pointer to next node
};

//=====================================================================
// LinkedList class encapsulates all linked list operations
//=====================================================================
class LinkedList {
private:
    Node* head; // Pointer to the first node

    // Helper function to count number of nodes
    int count(Node* p) const {
        int length = 0;
        while (p) {
            length++;
            p = p->next;
        }
        return length;
    }

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor: free all allocated nodes
    ~LinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

    // Create linked list from an array
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node{arr[0], nullptr};
        Node* last = head;
        for (int i = 1; i < n; i++) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Display linked list elements
    void display() const {
        Node* temp = head;
        cout << "Linked List: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Insert a new element at a given index (0-based)
    void insert(int index, int x) {
        if (index < 0 || index > count(head)) {
            cerr << "Error: Invalid index!" << endl;
            return;
        }

        Node* t = new Node{x, nullptr};

        if (index == 0) {      // Insertion at head
            t->next = head;
            head = t;
        } else {                // Insertion at index > 0
            Node* p = head;
            for (int i = 0; i < index - 1; i++)
                p = p->next;

            t->next = p->next;
            p->next = t;
        }
    }

    // Getter for head (optional, for further operations)
    Node* getHead() const { return head; }
};

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};
    LinkedList list;

    list.create(A, 5);        // Initialize linked list from array

    list.insert(0, 5);        // Insert 5 at index 0 (head)
    list.insert(3, 25);       // Insert 25 at index 3

    list.display();           // Display the current list

    return 0;
}
