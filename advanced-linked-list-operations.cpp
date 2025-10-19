//=====================================================================
// Program: Advanced Linked List Operations
// Author: Hammad Salehin
// Institution: Jadavpur University
//---------------------------------------------------------------------
// Description:
//   Implements a singly linked list in C++ with operations including:
//     - Creation from arrays
//     - Display and reverse (iterative & recursive)
//     - Counting nodes, sum, max (iterative & recursive)
//     - Searching (linear & recursive) with Move-to-Front heuristic
//     - Insertion (at index and sorted insertion)
//     - Deletion by index
//     - Checking if sorted
//     - Removing duplicates
//     - Concatenation and merging of two lists
//     - Loop detection using Floyd's algorithm
//   Efficient memory management with O(1) extra space.
//=====================================================================

#include <iostream>
#include <climits>   // For INT32_MIN
using namespace std;

//=====================================================================
// Node structure for singly linked list
//=====================================================================
struct Node {
    int data;       // Data stored in node
    Node* next;     // Pointer to next node
};

//=====================================================================
// LinkedList class encapsulates all operations
//=====================================================================
class LinkedList {
private:
    Node* head;     // Head pointer
    Node* second;   // Head of second list (for concat/merge)
    Node* third;    // Head of third list (for concat/merge)

public:
    // Constructor
    LinkedList() : head(nullptr), second(nullptr), third(nullptr) {}

    // Destructor: frees all nodes safely
    ~LinkedList() {
        Node* temp;
        while (head) {
            temp = head->next;
            delete head;
            head = temp;
        }
        while (second) {
            temp = second->next;
            delete second;
            second = temp;
        }
        while (third) {
            temp = third->next;
            delete third;
            third = temp;
        }
    }

    // Create linked list from array
    void create(const int arr[], int n) {
        if (n <= 0) return;
        head = new Node{arr[0], nullptr};
        Node* last = head;
        for (int i = 1; i < n; ++i) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Create second list from array
    void createSecond(const int arr[], int n) {
        if (n <= 0) return;
        second = new Node{arr[0], nullptr};
        Node* last = second;
        for (int i = 1; i < n; ++i) {
            last->next = new Node{arr[i], nullptr};
            last = last->next;
        }
    }

    // Display list iteratively
    void display(Node* p) const {
        while (p) {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }

    // Display list recursively
    void rDisplay(Node* p) const {
        if (p) {
            rDisplay(p->next);
            cout << p->data << " ";
        }
    }

    // Count nodes iteratively
    int count(Node* p) const {
        int len = 0;
        while (p) {
            len++;
            p = p->next;
        }
        return len;
    }

    // Count nodes recursively
    int rCount(Node* p) const {
        return p ? 1 + rCount(p->next) : 0;
    }

    // Sum of nodes iteratively
    int sum(Node* p) const {
        int s = 0;
        while (p) {
            s += p->data;
            p = p->next;
        }
        return s;
    }

    // Sum of nodes recursively
    int rSum(Node* p) const {
        return p ? p->data + rSum(p->next) : 0;
    }

    // Max value iteratively
    int max(Node* p) const {
        int m = INT32_MIN;
        while (p) {
            if (p->data > m) m = p->data;
            p = p->next;
        }
        return m;
    }

    // Max value recursively
    int rMax(Node* p) const {
        if (!p) return INT32_MIN;
        int x = rMax(p->next);
        return x > p->data ? x : p->data;
    }

    // Linear search with move-to-front
    Node* lSearch(Node* p, int key) {
        Node* q = nullptr;
        while (p) {
            if (p->data == key) {
                if (p != head) {       // Move-to-front
                    q->next = p->next;
                    p->next = head;
                    head = p;
                }
                return p;
            }
            q = p;
            p = p->next;
        }
        return nullptr;
    }

    // Recursive search
    Node* rSearch(Node* p, int key) const {
        if (!p) return nullptr;
        if (p->data == key) return p;
        return rSearch(p->next, key);
    }

    // Insert at index
    void insert(Node* p, int index, int x) {
        if (index < 0 || index > count(p)) return;
        Node* t = new Node{x, nullptr};
        if (index == 0) {
            t->next = head;
            head = t;
        } else {
            for (int i = 0; i < index - 1; ++i)
                p = p->next;
            t->next = p->next;
            p->next = t;
        }
    }

    // Insert in sorted list
    void sortedInsert(Node* p, int x) {
        Node* t = new Node{x, nullptr};
        Node* q = nullptr;
        if (!head) head = t;
        else {
            while (p && p->data < x) {
                q = p;
                p = p->next;
            }
            if (p == head) {
                t->next = head;
                head = t;
            } else {
                t->next = q->next;
                q->next = t;
            }
        }
    }

    // Delete node at index
    int remove(Node* p, int index) {
        if (index < 1 || index > count(p)) return -1;
        Node* q = nullptr;
        int x = -1;
        if (index == 1) {
            q = head;
            x = head->data;
            head = head->next;
            delete q;
            return x;
        } else {
            for (int i = 0; i < index - 1; ++i) {
                q = p;
                p = p->next;
            }
            q->next = p->next;
            x = p->data;
            delete p;
            return x;
        }
    }

    // Check if list is sorted
    bool isSorted(Node* p) const {
        int x = INT32_MIN;
        while (p) {
            if (p->data < x) return false;
            x = p->data;
            p = p->next;
        }
        return true;
    }

    // Remove duplicates in sorted list
    void removeDuplicate(Node* p) {
        Node* q = nullptr;
        while (p && p->next) {
            if (p->data == p->next->data) {
                q = p->next;
                p->next = p->next->next;
                delete q;
            } else
                p = p->next;
        }
    }

    // Reverse list iteratively using pointer manipulation
    void reverse2() {
        Node* p = head;
        Node* q = nullptr;
        Node* r = nullptr;
        while (p) {
            r = q;
            q = p;
            p = p->next;
            q->next = r;
        }
        head = q;
    }

    // Concatenate first and second lists
    void concat() {
        third = head;
        Node* p = head;
        while (p->next)
            p = p->next;
        p->next = second;
    }

    // Merge two sorted lists
    void merge(Node* p, Node* q) {
        Node* last;
        if (p->data < q->data) {
            third = last = p;
            p = p->next;
            third->next = nullptr;
        } else {
            third = last = q;
            q = q->next;
            third->next = nullptr;
        }

        while (p && q) {
            if (p->data < q->data) {
                last->next = p;
                last = p;
                p = p->next;
                last->next = nullptr;
            } else {
                last->next = q;
                last = q;
                q = q->next;
                last->next = nullptr;
            }
        }
        if (p) last->next = p;
        if (q) last->next = q;
    }

    // Detect loop using Floyd's cycle-finding algorithm
    bool isLoop() const {
        Node* p = head;
        Node* q = head;
        do {
            if (!p || !q || !q->next) return false;
            p = p->next;
            q = q->next->next;
        } while (p != q);
        return true;
    }

    // Accessors
    Node* getHead() const { return head; }
    Node* getThird() const { return third; }
};

//=====================================================================
// Main function
//=====================================================================
int main() {
    LinkedList list;
    int A[] = {10, 20, 30, 40, 50};

    // Create list
    list.create(A, 5);

    // Manually create a loop for testing
    Node* t1 = list.getHead()->next->next;
    Node* t2 = list.getHead()->next->next->next->next;
    t2->next = t1;

    // Detect loop
    cout << "Loop detected: " << list.isLoop() << endl;

    return 0;
}
