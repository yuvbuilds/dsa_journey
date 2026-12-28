/*
 * Program: Implement a Hash Table Using Linear Probing (Open Addressing)
 * Time Complexity: O(1) average for insert and search, O(m) worst case
 * Space Complexity: O(m), where m is the table size
 */

#include <stdio.h>

#define TABLE_SIZE 10 // Fixed number of slots in the hash table
#define EMPTY -1      // Sentinel value marking an unused slot

// Hash function mapping a key to an index from 0 to TABLE_SIZE - 1
int hashFunction(int key) {
    int index = key % TABLE_SIZE;
    if (index < 0) {
        index += TABLE_SIZE; // Handle negative keys safely
    }
    return index;
}

// Function to insert a key using linear probing to resolve collisions
void insertKey(int table[], int key) {
    int startIndex = hashFunction(key);
    int index = startIndex;

    // Step forward one slot at a time until an empty slot is found
    while (table[index] != EMPTY) {
        if (table[index] == key) {
            return; // Avoid storing duplicate copies of the same key
        }
        index = (index + 1) % TABLE_SIZE;

        // Stop if we wrapped all the way around (table is full)
        if (index == startIndex) {
            printf("Hash table is full: cannot insert %d.\n", key);
            return;
        }
    }

    table[index] = key; // Store the key in the open slot
}

// Function to search for a key in the hash table
// Returns the slot index if found, otherwise returns -1
int searchKey(int table[], int key) {
    int startIndex = hashFunction(key);
    int index = startIndex;

    // Stop when an EMPTY slot is reached or the full table is checked
    while (table[index] != EMPTY) {
        if (table[index] == key) {
            return index; // Key found at this slot
        }
        index = (index + 1) % TABLE_SIZE;

        if (index == startIndex) {
            break;
        }
    }

    return -1; // Key is not present in the table
}

// Function to print all slots of the hash table
void printTable(int table[]) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (table[i] == EMPTY) {
            printf("[%d]: EMPTY\n", i);
        } else {
            printf("[%d]: %d\n", i, table[i]);
        }
    }
}

int main() {
    int table[TABLE_SIZE];
    int n, key, target;

    // Mark every slot as EMPTY before inserting
    for (int i = 0; i < TABLE_SIZE; i++) {
        table[i] = EMPTY;
    }

    // Ask the user how many keys to insert
    printf("Enter the number of keys to insert (max %d): ", TABLE_SIZE);
    scanf("%d", &n);

    // Read keys and insert each into the hash table
    printf("Enter %d non-negative keys:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insertKey(table, key);
    }

    // Display the final hash table layout
    printf("\nHash Table:\n");
    printTable(table);

    // Ask the user for a key to search
    printf("\nEnter a key to search: ");
    scanf("%d", &target);

    int slot = searchKey(table, target);
    if (slot != -1) {
        printf("Key %d found at slot %d.\n", target, slot);
    } else {
        printf("Key %d not found.\n", target);
    }

    return 0; // Indicate successful program execution
}
