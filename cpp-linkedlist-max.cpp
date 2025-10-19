//=====================================================================
// Program: Linked List Maximum Element
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list.
//   Computes the maximum element in the list.
//   Provides both iterative and recursive methods for maximum element.
//=====================================================================

#include <iostream>
#include <limits> // For INT32_MIN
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
    Node* head;   // Pointer to the first node

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor to free memory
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

    // Iterative method to find maximum element
    int maxIterative() const {
        int maxVal = INT32_MIN;
        Node* temp = head;
        while (temp) {
            if (temp->data > maxVal)
                maxVal = temp->data;
            temp = temp->next;
        }
        return maxVal;
    }

    // Recursive method to find maximum element
    int maxRecursive(Node* p = nullptr) const {
        if (p == nullptr) p = head;
        if (!p) return INT32_MIN;  // Empty list

        int maxRest = maxRecursive(p->next);
        return (p->data > maxRest) ? p->data : maxRest;
    }

    // Display the linked list
    void display() const {
        Node* temp = head;
        cout << "Linked List: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Getter for head (useful for recursion)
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

    cout << "Maximum Element (Iterative): " << list.maxIterative() << endl;
    cout << "Maximum Element (Recursive): " << list.maxRecursive() << endl;

    return 0;
}
