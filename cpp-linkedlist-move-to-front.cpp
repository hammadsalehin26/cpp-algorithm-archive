//=====================================================================
// Program: Linked List Search with Move-to-Front Optimization
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list in C++.
//   Supports both iterative and recursive search operations.
//   Iterative search uses Move-to-Front heuristic for optimization.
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
// LinkedList class encapsulates all operations on singly linked list
//=====================================================================
class LinkedList {
private:
    Node* head; // Pointer to the first node

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor: frees memory of all nodes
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

    // Display linked list
    void display() const {
        Node* temp = head;
        cout << "Linked List: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Iterative search with Move-to-Front heuristic
    Node* searchIterative(int key) {
        Node* temp = head;
        Node* prev = nullptr;

        while (temp) {
            if (temp->data == key) {
                // Move-to-front if not already at head
                if (prev) {
                    prev->next = temp->next;
                    temp->next = head;
                    head = temp;
                }
                return temp;
            }
            prev = temp;
            temp = temp->next;
        }
        return nullptr; // Not found
    }

    // Recursive search (without Move-to-Front)
    Node* searchRecursive(Node* p, int key) const {
        if (!p) return nullptr;       // End of list
        if (p->data == key) return p; // Found
        return searchRecursive(p->next, key);
    }

    // Getter for head
    Node* getHead() const { return head; }
};

//=====================================================================
// Main function
//=====================================================================
int main() {
    int A[] = {3, 5, 7, 10, 25, 8, 32, 2};
    LinkedList list;

    list.create(A, 8);
    list.display();

    int key = 8;

    // Iterative search with Move-to-Front
    Node* found = list.searchIterative(key);
    if (found) {
        cout << "Iterative Search: Found " << found->data << endl;
        cout << "List after Move-to-Front optimization:" << endl;
        list.display();
    } else {
        cout << "Iterative Search: Key not found." << endl;
    }

    // Recursive search (no Move-to-Front)
    Node* recFound = list.searchRecursive(list.getHead(), key);
    if (recFound) {
        cout << "Recursive Search: Found " << recFound->data << endl;
    } else {
        cout << "Recursive Search: Key not found." << endl;
    }

    return 0;
}
