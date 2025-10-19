//=====================================================================
// Program: Indexed Insertion and Creation of Singly Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program implements a singly linked list in C++ that supports:
//     - Dynamic creation of nodes
//     - Indexed insertion (O(n))
//     - Display of the list
//
//   Designed with minimal space complexity (O(1) auxiliary space)
//   and linear time complexity for insertion (O(n)).
//   Built with clarity, memory safety, and performance in mind.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure representing an element in the linked list
//=====================================================================
struct Node {
    int data;       // Data value stored in the node
    Node* next;     // Pointer to the next node in the list
};

//=====================================================================
// LinkedList Class — encapsulates all linked list operations
//=====================================================================
class LinkedList {
private:
    Node* head; // Pointer to the first node (head of the list)

    // Helper function to count the number of nodes in the list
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

    // Destructor — safely deallocates memory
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
    // Function: insert
    // Purpose : Inserts a node with value `x` at position `index`
    // Complexity: O(n) time, O(1) space
    //=================================================================
    void insert(int index, int x) {
        if (index < 0 || index > count(head)) {
            cerr << "Error: Invalid index. Insertion failed." << endl;
            return;
        }

        Node* t = new Node{x, nullptr};

        if (index == 0) {  // Insert at head
            t->next = head;
            head = t;
        } else {
            Node* p = head;
            for (int i = 0; i < index - 1 && p; i++)
                p = p->next;

            t->next = p->next;
            p->next = t;
        }
    }

    //=================================================================
    // Function: display
    // Purpose : Prints all nodes in the list in sequence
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

    // Getter for head (optional)
    Node* getHead() const { return head; }
};

//=====================================================================
// Main Function — Demonstration of LinkedList operations
//=====================================================================
int main() {
    LinkedList list;

    // Insert elements into the list at various positions
    list.insert(0, 15);
    list.insert(0, 8);
    list.insert(0, 9);
    list.insert(1, 10);

    // Display the current state of the list
    list.display();

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
