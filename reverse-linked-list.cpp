//=====================================================================
// Program: Reverse a Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program implements a singly linked list and demonstrates
//   three different methods to reverse it:
//     1. Reverse using an auxiliary array (uses extra O(n) space)
//     2. Iterative in-place reverse (O(1) extra space)
//     3. Recursive reverse (O(n) call stack space)
//
//   Efficient memory management and modular design ensure
//   maintainability and clarity.
//=====================================================================

#include <iostream>
#include <vector>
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
    Node* head;

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor — frees all allocated nodes
    ~LinkedList() {
        Node* temp;
        while (head) {
            temp = head->next;
            delete head;
            head = temp;
        }
    }

    // Create linked list from array
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node{arr[0], nullptr};
        Node* last = head;
        for (int i = 1; i < n; i++) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Display the linked list
    void display() const {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Reverse using auxiliary array (extra O(n) space)
    void reverseArray() {
        if (!head) return;
        vector<int> arr;
        Node* temp = head;
        while (temp) {
            arr.push_back(temp->data);
            temp = temp->next;
        }
        temp = head;
        for (int i = arr.size() - 1; i >= 0; --i) {
            temp->data = arr[i];
            temp = temp->next;
        }
    }

    // Iterative in-place reverse (O(1) extra space)
    void reverseIterative() {
        Node* prev = nullptr;
        Node* curr = head;
        Node* next = nullptr;

        while (curr) {
            next = curr->next; // store next node
            curr->next = prev; // reverse pointer
            prev = curr;       // move prev forward
            curr = next;       // move curr forward
        }
        head = prev;           // update head
    }

    // Recursive reverse
    void reverseRecursive(Node* curr, Node* prev = nullptr) {
        if (!curr) {
            head = prev;
            return;
        }
        Node* next = curr->next;
        curr->next = prev;
        reverseRecursive(next, curr);
    }

    // Getter for head
    Node* getHead() const { return head; }
};

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {10, 20, 40, 50, 60};
    LinkedList list;

    list.create(A, 5);

    cout << "Original List: ";
    list.display();

    // Method 1: Reverse using array
    list.reverseArray();
    cout << "Reversed List (array method): ";
    list.display();

    // Method 2: Iterative in-place reverse
    list.reverseIterative();
    cout << "Reversed List (iterative method): ";
    list.display();

    // Method 3: Recursive reverse
    list.reverseRecursive(list.getHead());
    cout << "Reversed List (recursive method): ";
    list.display();

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
