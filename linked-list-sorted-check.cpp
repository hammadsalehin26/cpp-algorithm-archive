//=====================================================================
// Program: Check if a Singly Linked List is Sorted
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program checks whether a singly linked list is sorted in
//   ascending order. It employs a linear traversal to ensure each node
//   value is greater than or equal to its predecessor.
//
//   Time Complexity : O(n)
//   Space Complexity: O(1)
//---------------------------------------------------------------------
//   Conceptual Note:
//   - Traverses the list once (linear scan).
//   - Maintains a variable to track the last seen node value.
//   - If any node violates the ascending order property, returns false.
//=====================================================================

#include <iostream>
#include <limits>  // For INT_MIN
using namespace std;

//=====================================================================
// Node structure — represents an element of the linked list
//=====================================================================
struct Node {
    int data;   // Data value of the node
    Node* next; // Pointer to the next node
};

//=====================================================================
// LinkedList Class — encapsulates list creation, display, and sorting check
//=====================================================================
class LinkedList {
private:
    Node* head; // Pointer to the first node of the list

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor — Frees all allocated nodes to prevent memory leaks
    ~LinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

    //=================================================================
    // Function: create
    // Purpose : Creates a linked list from an array
    // Complexity: O(n)
    //=================================================================
    void create(const int arr[], int n) {
        if (n <= 0) return;

        head = new Node{arr[0], nullptr};
        Node* last = head;

        for (int i = 1; i < n; i++) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    //=================================================================
    // Function: display
    // Purpose : Prints all elements of the linked list
    // Complexity: O(n)
    //=================================================================
    void display() const {
        const Node* p = head;
        cout << "Linked List: ";
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    //=================================================================
    // Function: isSorted
    // Purpose : Checks if the linked list is sorted in ascending order
    // Returns : true (if sorted), false (otherwise)
    // Complexity: O(n) time, O(1) space
    //=================================================================
    bool isSorted() const {
        int lastValue = numeric_limits<int>::min();  // Initialize to smallest possible int
        const Node* p = head;

        while (p) {
            if (p->data < lastValue)
                return false; // Found unsorted pair
            lastValue = p->data;
            p = p->next;
        }
        return true;
    }
};

//=====================================================================
// Main Function — Entry point
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};  // Sorted array

    LinkedList list;
    list.create(A, 5);               // Step 1: Create linked list
    list.display();                  // Step 2: Display list

    // Step 3: Check if list is sorted
    if (list.isSorted())
        cout << "The linked list is sorted in ascending order ✅" << endl;
    else
        cout << "The linked list is NOT sorted ❌" << endl;

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
