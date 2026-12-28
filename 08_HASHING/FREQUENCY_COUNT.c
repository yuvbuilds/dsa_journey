/*
 * Program: Count Frequency of Each Distinct Integer Using a Hash Table
 * Time Complexity: O(n) average across all array elements
 * Space Complexity: O(m), where m is the hash table size
 */

#include <stdio.h>

#define TABLE_SIZE 101 // Prime table size to minimize collisions

// Structure storing a key-frequency pair in each slot
struct Entry {
    int key;      // Distinct integer value
    int count;    // Number of times the key appeared
    int occupied; // 0 = empty slot, 1 = occupied slot
};

// Hash function mapping an integer key to a slot index
int hashFunction(int key) {
    int index = key % TABLE_SIZE;
    if (index < 0) {
        index += TABLE_SIZE; // Handle negative integers safely
    }
    return index;
}

// Function to record one occurrence of 'key' in the frequency table
void recordKey(struct Entry table[], int key) {
    int startIndex = hashFunction(key);
    int index = startIndex;

    // Probe linearly until matching key or an empty slot is found
    while (table[index].occupied) {
        if (table[index].key == key) {
            table[index].count++; // Key already exists; increment count
            return;
        }
        index = (index + 1) % TABLE_SIZE;

        if (index == startIndex) {
            printf("Frequency table is full; skipped %d.\n", key);
            return;
        }
    }

    // First time seeing this key; initialize its entry
    table[index].key = key;
    table[index].count = 1;
    table[index].occupied = 1;
}

// Function to print each distinct key and its frequency
void printFrequencies(struct Entry table[]) {
    printf("Element -> Frequency\n");
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (table[i].occupied) {
            printf("%d -> %d\n", table[i].key, table[i].count);
        }
    }
}

int main() {
    struct Entry table[TABLE_SIZE] = {0}; // Zero-initialize all slots
    int n, value;

    // Ask the user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read each element and update its frequency in the hash table
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        recordKey(table, value);
    }

    // Display all distinct elements and their counts
    printFrequencies(table);

    return 0; // Indicate successful program execution
}
