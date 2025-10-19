//=====================================================================
// Program: Linked List Count and Sum
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list.
//   Computes the number of nodes and sum of all elements.
//   Provides both iterative and recursive implementations.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure for singly linked list
//=====================================================================
struct Node {
    int data;      // Value of the node
    Node* next;    // Pointer to next node
};

//=====================================================================
// LinkedList class encapsulates operations on singly linked list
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

    // Iterative count of nodes
    int countIterative() const {
        int count = 0;
        Node* temp = head;
        while (temp) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    // Recursive count of nodes
    int countRecursive(Node* p = nullptr) const {
        if (p == nullptr) p = head;
        if (!p) return 0;
        return 1 + countRecursive(p->next);
    }

    // Iterative sum of elements
    int sumIterative() const {
        int sum = 0;
        Node* temp = head;
        while (temp) {
            sum += temp->data;
            temp = temp->next;
        }
        return sum;
    }

    // Recursive sum of elements
    int sumRecursive(Node* p = nullptr) const {
        if (p == nullptr) p = head;
        if (!p) return 0;
        return p->data + sumRecursive(p->next);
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

    // Getter for head (for recursion if needed)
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

    cout << "Iterative Count: " << list.countIterative() << endl;
    cout << "Recursive Count: " << list.countRecursive() << endl;
    cout << "Iterative Sum: " << list.sumIterative() << endl;
    cout << "Recursive Sum: " << list.sumRecursive() << endl;

    return 0;
}
