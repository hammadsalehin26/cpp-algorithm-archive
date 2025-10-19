//=====================================================================
// Program: Detect Loop in Singly Linked List
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   This program detects if a singly linked list contains a cycle (loop)
//   using Floyd’s Cycle-Finding Algorithm, also known as the
//   "Tortoise and Hare" approach.
//
//   Key Operations:
//     - Linked list creation from array
//     - Manual loop formation for demonstration
//     - Loop detection with O(n) time and O(1) space complexity
//
//   Algorithm Used:
//     - Two-pointer method: slow (moves 1 step) and fast (moves 2 steps)
//     - If both meet, loop exists; otherwise, no loop.
//
//   Time Complexity : O(n)
//   Space Complexity: O(1)
//=====================================================================

#include <iostream>
using namespace std;

//=====================================================================
// Node structure — represents each element in the linked list
//=====================================================================
struct Node {
    int data;      // Value stored in the node
    Node* next;    // Pointer to the next node
};

//=====================================================================
// LinkedList Class — encapsulates list operations
//=====================================================================
class LinkedList {
private:
    Node* head;  // Pointer to first node

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor — frees all allocated memory safely
    ~LinkedList() {
        // To avoid infinite loop in case of a cycle, break loop first (if any)
        if (hasLoop()) {
            cout << "[INFO] Loop detected; cannot safely free all nodes automatically.\n";
            return;
        }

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
    // Purpose : Create a linked list from an array of integers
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
    // Purpose : Prints all nodes (stops at nullptr to avoid infinite loop)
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
    // Function: createLoop
    // Purpose : Creates a loop for testing (connect tail to k-th node)
    // Note     : k = 0 means no loop
    //=================================================================
    void createLoop(int k) {
        if (k <= 0) return;

        Node* loopNode = nullptr;
        Node* last = head;
        int count = 1;

        while (last->next) {
            if (count == k) loopNode = last;
            last = last->next;
            count++;
        }
        if (loopNode) last->next = loopNode;
    }

    //=================================================================
    // Function: hasLoop
    // Purpose : Detects if the list contains a loop using Floyd’s algorithm
    // Returns : true if loop exists, false otherwise
    // Complexity: O(n) time, O(1) space
    //=================================================================
    bool hasLoop() const {
        Node* slow = head;
        Node* fast = head;

        while (fast && fast->next) {
            slow = slow->next;          // move one step
            fast = fast->next->next;    // move two steps

            if (slow == fast)
                return true;            // collision ⇒ loop exists
        }
        return false;                   // reached NULL ⇒ no loop
    }

    //=================================================================
    // Getter for head (for potential external operations)
    //=================================================================
    Node* getHead() const { return head; }
};

//=====================================================================
// Main Function — demonstrates loop detection in linked list
//=====================================================================
int main() {
    int A[] = {10, 20, 30, 40, 50};
    LinkedList list;

    list.create(A, 5);        // Step 1: Create linked list
    list.createLoop(3);       // Step 2: Create loop (3rd node connected)

    // Step 3: Detect loop
    if (list.hasLoop())
        cout << "Loop Detected ✅" << endl;
    else
        cout << "No Loop Found ❌" << endl;

    return 0;
}

//=====================================================================
// End of Program
//=====================================================================
