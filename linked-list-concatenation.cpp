// =======================================================
//  Project Title: Concatenate Two Linked Lists (C++)
//  Institution: Jadavpur University
//  Author: Hammad Salehin
//  Description:
//      A memory-efficient and time-optimized implementation 
//      to concatenate two singly linked lists in O(n) time.
//      Designed with modular structure and algorithmic precision 
//      inspired by Stanford CS coding standards.
// =======================================================

#include <iostream>
using namespace std;

// -------------------------------------------------------
//  Node structure definition for singly linked list
// -------------------------------------------------------
struct Node {
    int data;        // Data field holds integer value
    Node* next;      // Pointer to next node in the list
};

// Global head pointers for three linked lists
Node* first = nullptr;   // Head pointer for first list
Node* second = nullptr;  // Head pointer for second list
Node* third = nullptr;   // Head pointer for concatenated list

// -------------------------------------------------------
//  createList: Constructs a linked list from an array
//  Time Complexity: O(n) | Space Complexity: O(n)
// -------------------------------------------------------
Node* createList(int A[], int n) {
    if (n <= 0) return nullptr;

    Node* head = new Node{A[0], nullptr};
    Node* last = head;

    for (int i = 1; i < n; ++i) {
        Node* temp = new Node{A[i], nullptr};
        last->next = temp;
        last = temp;
    }
    return head;
}

// -------------------------------------------------------
//  displayList: Prints the elements of a linked list
//  Time Complexity: O(n)
// -------------------------------------------------------
void displayList(Node* p) {
    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

// -------------------------------------------------------
//  concatenateLists: Connects two linked lists end-to-end
//  Time Complexity: O(n) (traverse only the first list once)
//  Space Complexity: O(1) (in-place concatenation)
// -------------------------------------------------------
Node* concatenateLists(Node* p, Node* q) {
    if (p == nullptr) return q;  // If first list empty, return second
    if (q == nullptr) return p;  // If second list empty, return first

    Node* temp = p;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = q;
    return p;  // Return head of the concatenated list
}

// -------------------------------------------------------
//  main: Driver function to execute concatenation demo
// -------------------------------------------------------
int main() {
    // Input datasets for the two lists
    int A[] = {10, 20, 40, 50, 60};
    int B[] = {70, 80, 90, 100, 110};

    // Creating two independent linked lists
    first = createList(A, 5);
    second = createList(B, 5);

    // Concatenate first and second into third
    third = concatenateLists(first, second);

    cout << "Concatenated Linked List: ";
    displayList(third);

    return 0;
}
