/*
--------------------------------------------------------------
    Project: Hash Table with Linear Probing
    Repository: hashprobe-optimizer
    Institution: Jadavpur University
    Author: Hammad Salehin
    Language: C++
--------------------------------------------------------------
    Description:
    This program implements an optimized hash table using
    open addressing with linear probing for collision resolution.
    It achieves O(1) average time complexity for both insertion 
    and search operations under low load factors.
--------------------------------------------------------------
*/

#include <iostream>
#include <vector>
using namespace std;

// Define maximum table size
constexpr int SIZE = 10;

/*
--------------------------------------------------------------
    hash()
    Purpose:
        Compute the hash index for a given key using modular hashing.
    Time Complexity: O(1)
    Space Complexity: O(1)
--------------------------------------------------------------
*/
inline int hashFunction(int key) noexcept {
    return key % SIZE;
}

/*
--------------------------------------------------------------
    probe()
    Purpose:
        Resolve collision using linear probing.
        Finds the next available empty slot in the hash table.
    Time Complexity: O(n) worst-case (O(1) average for low load)
    Space Complexity: O(1)
--------------------------------------------------------------
*/
int probe(vector<int>& H, int key) {
    int index = hashFunction(key);
    int i = 0;

    // Iterate linearly until an empty slot (0) is found
    while (H[(index + i) % SIZE] != 0)
        i++;

    return (index + i) % SIZE;
}

/*
--------------------------------------------------------------
    insertKey()
    Purpose:
        Insert a key into the hash table.
        Handles collisions via linear probing.
    Time Complexity: O(1) average
    Space Complexity: O(1)
--------------------------------------------------------------
*/
void insertKey(vector<int>& H, int key) {
    int index = hashFunction(key);

    // If occupied, use probing to find next available slot
    if (H[index] != 0)
        index = probe(H, key);

    H[index] = key;
}

/*
--------------------------------------------------------------
    searchKey()
    Purpose:
        Search for a key in the hash table using linear probing.
    Returns:
        Index of the key if found, else -1.
    Time Complexity: O(1) average, O(n) worst-case
    Space Complexity: O(1)
--------------------------------------------------------------
*/
int searchKey(const vector<int>& H, int key) {
    int index = hashFunction(key);
    int i = 0;

    // Continue probing until key found or empty slot reached
    while (H[(index + i) % SIZE] != 0) {
        if (H[(index + i) % SIZE] == key)
            return (index + i) % SIZE;
        i++;
    }
    return -1; // Key not found
}

/*
--------------------------------------------------------------
    main()
    Purpose:
        Demonstrates hash table operations:
        Insertion and Search using linear probing.
--------------------------------------------------------------
*/
int main() {
    vector<int> hashTable(SIZE, 0); // Initialize hash table with 0s

    // Insert sample keys
    insertKey(hashTable, 12);
    insertKey(hashTable, 25);
    insertKey(hashTable, 35);
    insertKey(hashTable, 26);

    // Search demonstration
    int keyToFind = 35;
    int index = searchKey(hashTable, keyToFind);

    if (index != -1)
        cout << "✅ Key " << keyToFind << " found at index " << index << '\n';
    else
        cout << "❌ Key " << keyToFind << " not found in the hash table.\n";

    return 0;
}
