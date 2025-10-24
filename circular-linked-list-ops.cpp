#include <bits/stdc++.h>
using namespace std;

/*
 * Program: Circular Singly Linked List Operations
 * Author: Hammad Salehin
 * Institution: Jadavpur University
 *
 * Features:
 *  - Create a circular singly linked list from an array
 *  - Display elements iteratively and recursively
 *  - Insert element at a given index
 *  - Delete element at a given index
 *
 * Optimized for minimal time and space overhead.
 */

class Node {
public:
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class CircularLinkedList {
private:
    Node* head;

    // Utility: Compute length in O(n)
    int length() const {
        if (!head) return 0;
        int len = 1;
        Node* p = head->next;
        while (p != head) {
            len++;
            p = p->next;
        }
        return len;
    }

public:
    CircularLinkedList() : head(nullptr) {}

    // Create circular list from array
    void create(const vector<int>& arr) {
        if (arr.empty()) return;
        head = new Node(arr[0]);
        head->next = head;  // Circular connection
        Node* last = head;
        for (size_t i = 1; i < arr.size(); i++) {
            Node* t = new Node(arr[i]);
            t->next = last->next;
            last->next = t;
            last = t;
        }
    }

    // Iterative display
    void display() const {
        if (!head) return;
        Node* p = head;
        do {
            cout << p->data << " ";
            p = p->next;
        } while (p != head);
        cout << endl;
    }

    // Recursive display
    void rDisplay() const {
        static bool flag = false;
        function<void(Node*)> rDisplayHelper = [&](Node* p) {
            if (p != head || !flag) {
                flag = true;
                cout << p->data << " ";
                rDisplayHelper(p->next);
            }
        };
        if (head) rDisplayHelper(head);
        flag = false;
        cout << endl;
    }

    // Insert at index (0-based)
    void insert(int index, int x) {
        if (index < 0 || index > length()) return;
        Node* t = new Node(x);
        if (index == 0) {
            if (!head) {
                head = t;
                head->next = head;
            } else {
                Node* p = head;
                while (p->next != head) p = p->next;
                t->next = head;
                p->next = t;
                head = t;  // Update head
            }
        } else {
            Node* p = head;
            for (int i = 0; i < index - 1; i++) p = p->next;
            t->next = p->next;
            p->next = t;
        }
    }

    // Delete at index (1-based)
    int remove(int index) {
        if (!head || index < 1 || index > length()) return -1;
        int x;
        if (index == 1) {
            Node* p = head;
            while (p->next != head) p = p->next;  // Last node
            x = head->data;
            if (head == p) {  // Only one node
                delete head;
                head = nullptr;
            } else {
                Node* temp = head;
                p->next = head->next;
                head = head->next;
                delete temp;
            }
        } else {
            Node* p = head;
            for (int i = 0; i < index - 2; i++) p = p->next;
            Node* q = p->next;
            x = q->data;
            p->next = q->next;
            delete q;
        }
        return x;
    }

    ~CircularLinkedList() {
        if (!head) return;
        Node* p = head->next;
        while (p != head) {
            Node* temp = p;
            p = p->next;
            delete temp;
        }
        delete head;
        head = nullptr;
    }
};

int main() {
    CircularLinkedList cll;
    vector<int> arr = {2, 3, 4, 5, 6};
    cll.create(arr);

    cll.insert(5, 15); // Insert 15 at index 5
    cll.remove(2);      // Delete element at position 2
    cll.rDisplay();     // Display list recursively

    return 0;
}
