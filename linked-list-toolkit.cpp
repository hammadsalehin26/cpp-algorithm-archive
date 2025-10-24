#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Doubly Linked List Operations
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 *  - Implements a doubly linked list with core operations:
 *      1. Creation from an array
 *      2. Displaying list
 *      3. Insertion at any index
 *      4. Deletion at any index
 *      5. Reversing the list
 *  - Optimized for minimal space usage and O(n) time complexity per operation.
 */

struct Node {
    int data;
    Node* prev;
    Node* next;
};

class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() : head(nullptr) {}

    // Create DLL from array
    void create(const vector<int>& arr) {
        if (arr.empty()) return;

        head = new Node{arr[0], nullptr, nullptr};
        Node* last = head;

        for (size_t i = 1; i < arr.size(); ++i) {
            Node* t = new Node{arr[i], last, nullptr};
            last->next = t;
            last = t;
        }
    }

    // Display DLL
    void display() const {
        Node* p = head;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << "\n";
    }

    // Get length in O(n)
    int length() const {
        int len = 0;
        Node* p = head;
        while (p) {
            ++len;
            p = p->next;
        }
        return len;
    }

    // Insert at a given index
    void insert(int index, int x) {
        if (index < 0 || index > length()) return;

        Node* t = new Node{x, nullptr, nullptr};

        if (index == 0) { // Insert at head
            t->next = head;
            if (head) head->prev = t;
            head = t;
        } else {
            Node* p = head;
            for (int i = 0; i < index - 1; ++i) p = p->next;
            t->next = p->next;
            t->prev = p;
            if (p->next) p->next->prev = t;
            p->next = t;
        }
    }

    // Delete node at index and return value
    int remove(int index) {
        if (index < 0 || index >= length()) return -1;

        Node* p = head;
        if (index == 0) { // Remove head
            head = head->next;
            if (head) head->prev = nullptr;
            int val = p->data;
            delete p;
            return val;
        }

        for (int i = 0; i < index; ++i) p = p->next;
        p->prev->next = p->next;
        if (p->next) p->next->prev = p->prev;
        int val = p->data;
        delete p;
        return val;
    }

    // Reverse DLL in O(n)
    void reverse() {
        Node* p = head;
        Node* temp = nullptr;

        while (p) {
            temp = p->prev;
            p->prev = p->next;
            p->next = temp;
            p = p->prev;
        }

        if (temp) head = temp->prev; // Reset head
    }
};

int main() {
    DoublyLinkedList dll;

    vector<int> A{10, 20, 30, 40, 50};
    dll.create(A);

    cout << "Original list: ";
    dll.display();

    dll.reverse();
    cout << "Reversed list: ";
    dll.display();

    cout << "Deleted element at index 4: " << dll.remove(4) << "\n";

    cout << "Final list: ";
    dll.display();

    return 0;
}
