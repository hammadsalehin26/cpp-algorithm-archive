// Hash Table using Linear Probing
// Institution: Jadavpur University
// Author: Hammad Salehin
// Description: Implements a simple hash table with linear probing for collision resolution.
// Supports insertion and search operations in O(1) average time complexity.

#include <iostream>
using namespace std;

const int SIZE = 10; // Hash table size

// Hash function: simple modulo operation
int hashFunction(int key) {
    return key % SIZE;
}

// Linear probing function: finds the next available slot
int probe(int H[], int key) {
    int index = hashFunction(key);
    int i = 0;
    while (H[(index + i) % SIZE] != 0) { // Keep probing until an empty slot is found
        i++;
    }
    return (index + i) % SIZE;
}

// Insert a key into the hash table
void Insert(int H[], int key) {
    int index = hashFunction(key);
    if (H[index] != 0) { // Collision occurred
        index = probe(H, key);
    }
    H[index] = key;
}

// Search for a key in the hash table
int Search(int H[], int key) {
    int index = hashFunction(key);
    int i = 0;
    while (H[(index + i) % SIZE] != key) {
        if (H[(index + i) % SIZE] == 0) return -1; // Key not found
        i++;
        if (i == SIZE) return -1; // Full cycle, key does not exist
    }
    return (index + i) % SIZE; // Return index where key is found
}

// Display the hash table
void Display(int H[]) {
    cout << "Hash Table: ";
    for (int i = 0; i < SIZE; i++)
        cout << H[i] << " ";
    cout << endl;
}

// Driver code
int main() {
    int HT[SIZE] = {0}; // Initialize hash table with zeros (empty)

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
