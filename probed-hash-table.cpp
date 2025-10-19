// Linear Probing Hash Table Implementation
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements insertion and search in a fixed-size hash table
// using linear probing for collision resolution. Optimized for O(1) average time.

#include <iostream>
using namespace std;

const int SIZE = 10; // Hash table size

// Hash function: simple modulo-based
int hashFunction(int key) {
    return key % SIZE;
}

// Linear probing: returns next available slot in case of collision
int probe(int H[], int key) {
    int index = hashFunction(key);
    int i = 0;
    while (H[(index + i) % SIZE] != 0) { // Keep probing until empty slot
        i++;
        if (i == SIZE) return -1; // Table full, cannot insert
    }
    return (index + i) % SIZE;
}

// Insert a key into the hash table
void Insert(int H[], int key) {
    int index = hashFunction(key);
    if (H[index] != 0) { // Collision detected
        index = probe(H, key);
        if (index == -1) {
            cout << "Error: Hash Table Full, cannot insert " << key << endl;
            return;
        }
    }
    H[index] = key;
}

// Search for a key in the hash table, returns index or -1 if not found
int Search(int H[], int key) {
    int index = hashFunction(key);
    int i = 0;
    while (H[(index + i) % SIZE] != key) {
        if (H[(index + i) % SIZE] == 0 || i == SIZE) return -1; // Key not found
        i++;
    }
    return (index + i) % SIZE; // Key found at this index
}

// Display the hash table
void Display(int H[]) {
    cout << "Hash Table: ";
    for (int i = 0; i < SIZE; i++)
        cout << H[i] << " ";
    cout << endl;
}

int main() {
    int HT[SIZE] = {0}; // Initialize hash table

    // Insert keys
    Insert(HT, 12);
    Insert(HT, 25);
    Insert(HT, 35);
    Insert(HT, 26);

    Display(HT);

    // Search keys
    int key = 35;
    int idx = Search(HT, key);
    if (idx != -1)
        cout << "Key " << key << " found at index " << idx << endl;
    else
        cout << "Key " << key << " not found in hash table." << endl;

    key = 50;
    idx = Search(HT, key);
    if (idx != -1)
        cout << "Key " << key << " found at index " << idx << endl;
    else
        cout << "Key " << key << " not found in hash table." << endl;

    return 0;
}
