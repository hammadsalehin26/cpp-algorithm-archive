#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Doubly Linked List Operations
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Description:
 * Implements a doubly linked list with the following operations:
 *  - Create a linked list from an array
 *  - Display list elements
 *  - Insert an element at a given index
 *  - Delete an element at a given index
 *  - Reverse the linked list
 *
 * Optimized for minimal time and space overhead.
 */

class Node {
public:
    int data;
    Node* prev;
    Node* next;
    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    Node* head;

    // Utility: compute length in O(n)
    int length() const {
        int len = 0;
        Node* p = head;
        while (p) {
            len++;
            p = p->next;
        }
        return len;
    }

public:
    DoublyLinkedList() : head(nullptr) {}

    // Create list from array
    void create(const vector<int>& arr) {
        if (arr.empty()) return;
        head = new Node(arr[0]);
        Node* last = head;
        for (size_t i = 1; i < arr.size(); i++) {
            Node* t = new Node(arr[i]);
            t->prev = last;
            last->next = t;
            last = t;
        }
    }

    // Display list
    void display() const {
        Node* p = head;
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    // Insert at index
    void insert(int index, int x) {
        if (index < 0 || index > length()) return;
        Node* t = new Node(x);
        if (index == 0) {
            t->next = head;
            if (head) head->prev = t;
            head = t;
        } else {
            Node* p = head;
            for (int i = 0; i < index - 1; i++) p = p->next;
            t->next = p->next;
            t->prev = p;
            if (p->next) p->next->prev = t;
            p->next = t;
        }
    }

    // Delete at index
    int remove(int index) {
        if (index < 1 || index > length()) return -1;
        Node* p = head;
        int x;
        if (index == 1) {
            x = head->data;
            Node* temp = head;
            head = head->next;
            if (head) head->prev = nullptr;
            delete temp;
        } else {
            for (int i = 0; i < index - 1; i++) p = p->next;
            x = p->data;
            p->prev->next = p->next;
            if (p->next) p->next->prev = p->prev;
            delete p;
        }
        return x;
    }

    // Reverse the linked list in-place
    void reverse() {
        Node* p = head;
        Node* temp = nullptr;
        while (p) {
            temp = p->prev;
            p->prev = p->next;
            p->next = temp;
            if (!p->prev) head = p; // Update head at the end
            p = p->prev;
        }
    }

    ~DoublyLinkedList() {
        Node* p = head;
        while (p) {
            Node* temp = p;
            p = p->next;
            delete temp;
        }
    }
};

int main() {
    DoublyLinkedList dll;
    vector<int> arr = {10, 20, 30, 40, 50};
    dll.create(arr);

    dll.reverse(); // Reverse the list
    cout << "Deleted element: " << dll.remove(5) << endl; // Delete 5th element
    dll.display(); // Display final list

    return 0;
}
