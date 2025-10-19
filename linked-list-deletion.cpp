//=====================================================================
// Program: Deletion from Singly Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program implements a singly linked list in C++ with support for:
//     - Creation of a linked list from an array
//     - Indexed deletion of nodes (1-based index)
//     - Displaying list elements (iterative and recursive)
//
//   The implementation is optimized for clarity, safety, and efficiency.
//   Time Complexity: O(n) for deletion (due to traversal)
//   Space Complexity: O(1) auxiliary (constant extra space)
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure representing each element in the linked list
//=====================================================================
struct Node {
    int data;      // Value stored in the node
    Node* next;    // Pointer to the next node in the list
};

//=====================================================================
// LinkedList Class — encapsulates all list operations
//=====================================================================
class LinkedList {
private:
    Node* head;  // Pointer to the first node in the list

    // Helper function to count the number of nodes
    int count(Node* p) const {
        int length = 0;
        while (p) {
            length++;
            p = p->next;
        }
        return length;
    }

public:
    // Constructor — initializes an empty list
    LinkedList() : head(nullptr) {}

    // Destructor — safely frees all allocated nodes
    ~LinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
        head = nullptr;
    }

    //=================================================================
    // Function: create
    // Purpose : Creates a linked list from an array of integers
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
    // Purpose : Displays all elements in the list iteratively
    // Complexity: O(n)
    //=================================================================
    void display() const {
        Node* p = head;
        cout << "Linked List: ";
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    //=================================================================
    // Function: recursiveDisplay
    // Purpose : Displays elements recursively in forward order
    // Complexity: O(n)
    //=================================================================
    void recursiveDisplay(Node* p) const {
        if (p) {
            cout << p->data << " ";
            recursiveDisplay(p->next);
        }
    }

    //=================================================================
    // Function: deleteAt
    // Purpose : Deletes a node at a given index (1-based)
    // Returns : The deleted value, or -1 if index is invalid
    // Complexity: O(n) time, O(1) space
    //=================================================================
    int deleteAt(int index) {
        if (index < 1 || index > count(head)) {
            cerr << "Error: Invalid index for deletion." << endl;
            return -1;
        }

        Node* p = head;
        Node* q = nullptr;
        int x = -1;

        // Deleting the head node
        if (index == 1) {
            head = head->next;
            x = p->data;
            delete p;
            return x;
        }

        // Traverse to (index-1)th node
        for (int i = 0; i < index - 1 && p; i++) {
            q = p;
            p = p->next;
        }

        if (p) {
            q->next = p->next;
            x = p->data;
            delete p;
        }
        return x;
    }

    // Getter for head (used for recursion)
    Node* getHead() const { return head; }
};

//=====================================================================
// Main Function — Demonstrates creation, deletion, and display
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};
    LinkedList list;

    list.create(A, 5);
    cout << "Before Deletion:" << endl;
    list.display();

    cout << "\nDeleted Element: " << list.deleteAt(2) << endl;  // Delete 2nd element

    cout << "\nAfter Deletion:" << endl;
    list.display();

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
