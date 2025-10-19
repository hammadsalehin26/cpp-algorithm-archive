//=====================================================================
// Program: Remove Duplicates from Sorted Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program removes duplicate elements from a *sorted* singly
//   linked list in-place, maintaining ascending order. It ensures
//   O(n) time complexity and O(1) extra space.
//
//   Algorithm:
//   - Traverse the list using two pointers (current and next).
//   - If current->data == next->data, skip the next node and delete it.
//   - Otherwise, move both pointers forward.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure — represents an element in the linked list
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
    Node* head;

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor: free all allocated nodes
    ~LinkedList() {
        Node* temp;
        while (head) {
            temp = head->next;
            delete head;
            head = temp;
        }
    }

    // Create a linked list from an array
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

    // Remove duplicates from a sorted linked list
    void removeDuplicates() {
        if (!head) return; // Empty list check

        Node* current = head;
        Node* nextNode;

        while (current && current->next) {
            if (current->data == current->next->data) {
                // Duplicate found; skip and delete the node
                nextNode = current->next;
                current->next = nextNode->next;
                delete nextNode;
            } else {
                // Move forward if no duplicate
                current = current->next;
            }
        }
    }

    // Getter for head (optional for advanced operations)
    Node* getHead() const { return head; }
};

//=====================================================================
// Main function — program entry point
//=====================================================================
int main() {
    int A[] = {10, 20, 20, 40, 50, 50, 50, 60};
    LinkedList list;

    list.create(A, 8);         // Initialize list from array

    cout << "Original List: ";
    list.display();

    list.removeDuplicates();    // Remove duplicates in-place

    cout << "List after removing duplicates: ";
    list.display();

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
