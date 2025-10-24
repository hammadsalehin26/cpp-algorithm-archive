#include <iostream>
#include <vector>
using namespace std;

/*
 * Node structure for linked list
 */
struct Node {
    int data;
    Node* next;

    Node(int val) : data(val), next(nullptr) {} // constructor for ease
};

/*
 * Function: SortedInsert
 * ----------------------
 * Inserts a value into a sorted linked list.
 *
 * H: reference to the head pointer of the list
 * x: value to insert
 */
void SortedInsert(Node*& H, int x) {
    Node* t = new Node(x); // create new node
    if (!H) {              // empty list
        H = t;
        return;
    }

    Node* p = H;
    Node* q = nullptr;

    // Traverse to find the insertion point
    while (p && p->data < x) {
        q = p;
        p = p->next;
    }

    if (!q) { // insert at head
        t->next = H;
        H = t;
    } else {  // insert in middle or end
        t->next = q->next;
        q->next = t;
    }
}

/*
 * Function: Search
 * ----------------
 * Searches for a key in the linked list.
 *
 * Returns pointer to node if found, nullptr otherwise.
 */
Node* Search(Node* H, int key) {
    Node* p = H;
    while (p) {
        if (p->data == key)
            return p;
        p = p->next;
    }
    return nullptr;
}

/*
 * Function: hashFunction
 * ----------------------
 * Simple modulo-based hash function
 */
int hashFunction(int key) {
    return key % 10;
}

/*
 * Function: Insert
 * ----------------
 * Inserts a key into the hash table using separate chaining
 */
void Insert(vector<Node*>& HT, int key) {
    int index = hashFunction(key);
    SortedInsert(HT[index], key);
}

/*
 * Main driver program
 */
int main() {
    vector<Node*> HT(10, nullptr); // hash table of size 10

    // Insert elements
    Insert(HT, 12);
    Insert(HT, 22);
    Insert(HT, 42);

    // Search for key 21
    Node* temp = Search(HT[hashFunction(21)], 21);
    if (temp)
        cout << "Found: " << temp->data << endl;
    else
        cout << "Key 21 not found in hash table." << endl;

    return 0;
}
