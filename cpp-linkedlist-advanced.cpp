//=====================================================================
// Program: Optimized Singly Linked List with Search, Max, Sum, Count
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list in C++.
//   Supports creation from array, iterative & recursive display,
//   count, sum, max, and search operations (with move-to-front optimization).
//   Efficient memory management via destructor.
//=====================================================================

#include <iostream>
#include <climits> // for INT32_MIN
using namespace std;

//=====================================================================
// Node structure representing each element in the linked list
//=====================================================================
struct Node {
    int data;   // Data stored in the node
    Node* next; // Pointer to the next node
};

//=====================================================================
// LinkedList class encapsulating all list operations
//=====================================================================
class LinkedList {
private:
    Node* head; // Head pointer

    // Helper recursive functions
    int RCount(Node* p) const {
        if (!p) return 0;
        return 1 + RCount(p->next);
    }

    int RSum(Node* p) const {
        if (!p) return 0;
        return p->data + RSum(p->next);
    }

    int RMax(Node* p) const {
        if (!p) return INT32_MIN;
        int x = RMax(p->next);
        return (x > p->data) ? x : p->data;
    }

    void RDisplay(Node* p) const {
        if (!p) return;
        RDisplay(p->next);
        cout << p->data << " ";
    }

public:
    // Constructor: Initialize empty list
    LinkedList() : head(nullptr) {}

    // Destructor: Free all nodes to prevent memory leaks
    ~LinkedList() {
        Node* temp = head;
        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

    // Create linked list from an array (O(n) time)
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node{arr[0], nullptr};
        Node* last = head;
        for (int i = 1; i < n; ++i) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Iterative display
    void display() const {
        Node* temp = head;
        cout << "Linked List: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Recursive display
    void displayReverse() const {
        cout << "Linked List (Reversed): ";
        RDisplay(head);
        cout << endl;
    }

    // Iterative count
    int count() const {
        int len = 0;
        Node* temp = head;
        while (temp) { ++len; temp = temp->next; }
        return len;
    }

    // Recursive count
    int countRecursive() const { return RCount(head); }

    // Iterative sum
    int sum() const {
        int s = 0;
        Node* temp = head;
        while (temp) { s += temp->data; temp = temp->next; }
        return s;
    }

    // Recursive sum
    int sumRecursive() const { return RSum(head); }

    // Iterative max
    int max() const {
        int maximum = INT32_MIN;
        Node* temp = head;
        while (temp) {
            if (temp->data > maximum) maximum = temp->data;
            temp = temp->next;
        }
        return maximum;
    }

    // Recursive max
    int maxRecursive() const { return RMax(head); }

    // Linear search with move-to-front optimization
    Node* searchMoveToFront(int key) {
        Node* p = head;
        Node* q = nullptr;

        while (p) {
            if (p->data == key) {
                if (q) { // Node found, move to front
                    q->next = p->next;
                    p->next = head;
                    head = p;
                }
                return p;
            }
            q = p;
            p = p->next;
        }
        return nullptr; // Not found
    }

    // Recursive search (without move-to-front)
    Node* searchRecursive(Node* p, int key) {
        if (!p) return nullptr;
        if (p->data == key) return p;
        return searchRecursive(p->next, key);
    }

    // Getter for head (for recursive operations)
    Node* getHead() const { return head; }
};

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {3, 5, 7, 10, 25, 8, 32, 2};
    LinkedList list;

    list.create(A, 8);

    // Search using move-to-front
    Node* temp = list.searchMoveToFront(25);
    temp = list.searchMoveToFront(8);

    if (temp)
        cout << "Key Found: " << temp->data << endl;
    else
        cout << "Key Not Found" << endl;

    // Display
    list.display();
    list.displayReverse();

    // Count and sum
    cout << "Count (Iterative): " << list.count() << endl;
    cout << "Count (Recursive): " << list.countRecursive() << endl;
    cout << "Sum (Iterative): " << list.sum() << endl;
    cout << "Sum (Recursive): " << list.sumRecursive() << endl;

    // Max
    cout << "Max (Iterative): " << list.max() << endl;
    cout << "Max (Recursive): " << list.maxRecursive() << endl;

    return 0;
}
