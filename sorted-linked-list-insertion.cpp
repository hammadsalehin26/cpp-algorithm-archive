//=====================================================================
// Program: Insert into a Sorted Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program implements a singly linked list in C++ and supports
//   insertion of elements into a sorted linked list. The insertion
//   preserves the sorted order efficiently in O(n) time and O(1) space.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure — represents a linked list element
//=====================================================================
struct Node {
    int data;
    Node* next;
};

//=====================================================================
// LinkedList class — encapsulates linked list operations
//=====================================================================
class LinkedList {
private:
    Node* head;  // pointer to first node

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor — free all allocated nodes
    ~LinkedList() {
        Node* temp;
        while (head) {
            temp = head->next;
            delete head;
            head = temp;
        }
    }

    // Create linked list from an array
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node{arr[0], nullptr};
        Node* last = head;
        for (int i = 1; i < n; ++i) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Display linked list elements
    void display() const {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Insert a value into the sorted linked list
    void sortedInsert(int x) {
        Node* t = new Node{x, nullptr};
        Node* p = head;
        Node* q = nullptr;

        // Find position to insert
        while (p && p->data < x) {
            q = p;
            p = p->next;
        }

        if (!q) {
            // Insert at beginning
            t->next = head;
            head = t;
        } else {
            // Insert between q and p
            t->next = q->next;
            q->next = t;
        }
    }

    // Getter for head (optional)
    Node* getHead() const { return head; }
};

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};
    LinkedList list;

    list.create(A, 5);

    cout << "Original List: ";
    list.display();

    list.sortedInsert(15);  // Insert 15 into sorted position
    list.sortedInsert(5);   // Insert at head
    list.sortedInsert(55);  // Insert at tail

    cout << "List after Sorted Insertions: ";
    list.display();

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
