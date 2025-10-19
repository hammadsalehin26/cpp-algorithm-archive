//=====================================================================
// Program: Merge Two Sorted Singly Linked Lists (In-Place Merge)
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program merges two sorted singly linked lists into one sorted
//   linked list *in-place*, ensuring optimal time and space efficiency.
//
//   Time Complexity : O(n + m)
//   Space Complexity: O(1)
//---------------------------------------------------------------------
//   Algorithmic Insight:
//   - Uses two pointers to traverse both lists simultaneously.
//   - Links nodes directly from existing lists (no new allocations).
//   - Preserves ascending order in the merged output list.
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure — represents an element in the linked list
//=====================================================================
struct Node {
    int data;   // Value stored in the node
    Node* next; // Pointer to the next node
};

//=====================================================================
// LinkedList class — manages list creation, display, and merging
//=====================================================================
class LinkedList {
private:
    Node* head;

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Getter for the head pointer
    Node* getHead() const { return head; }

    // Setter for the head pointer
    void setHead(Node* node) { head = node; }

    //=================================================================
    // Function: create
    // Purpose : Creates a linked list from an array
    // Complexity: O(n)
    //=================================================================
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node{arr[0], nullptr};
        Node* last = head;

        for (int i = 1; i < n; ++i) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    //=================================================================
    // Function: display
    // Purpose : Displays the linked list elements
    // Complexity: O(n)
    //=================================================================
    void display() const {
        Node* p = head;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    //=================================================================
    // Static Function: merge
    // Purpose : Merges two sorted linked lists in ascending order
    // Returns : Pointer to the head of the merged list
    // Complexity: O(n + m) time | O(1) space
    //=================================================================
    static Node* merge(Node* first, Node* second) {
        if (!first) return second;
        if (!second) return first;

        Node *third = nullptr, *last = nullptr;

        // Initialize the first node of the merged list
        if (first->data < second->data) {
            third = last = first;
            first = first->next;
        } else {
            third = last = second;
            second = second->next;
        }
        last->next = nullptr;

        // Iteratively merge remaining nodes
        while (first && second) {
            if (first->data < second->data) {
                last->next = first;
                last = first;
                first = first->next;
            } else {
                last->next = second;
                last = second;
                second = second->next;
            }
            last->next = nullptr;
        }

        // Attach the remaining portion of the longer list
        last->next = (first) ? first : second;

        return third;
    }

    // Destructor — prevents memory leaks by freeing all nodes
    ~LinkedList() {
        Node* temp;
        while (head) {
            temp = head->next;
            delete head;
            head = temp;
        }
    }
};

//=====================================================================
// Main Function — Entry point of the program
//=====================================================================
int main() {
    // Input data: Two sorted linked lists
    int A[] = {10, 20, 40, 50, 60};
    int B[] = {15, 18, 25, 30, 55};

    LinkedList list1, list2, mergedList;
    list1.create(A, 5);
    list2.create(B, 5);

    cout << "List 1: ";
    list1.display();
    cout << "List 2: ";
    list2.display();

    // Merge the two sorted lists
    Node* mergedHead = LinkedList::merge(list1.getHead(), list2.getHead());
    mergedList.setHead(mergedHead);

    cout << "\nMerged Sorted List: ";
    mergedList.display();

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
