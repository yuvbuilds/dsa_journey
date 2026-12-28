/*
 * Program: Implement a Hash Table Using Separate Chaining (Linked List Buckets)
 * Time Complexity: O(1 + alpha) average for insert and search (alpha = load factor)
 * Space Complexity: O(m + n), where m is bucket count and n is key count
 */

#include <stdio.h>
#include <stdlib.h>

#define BUCKETS 7 // Prime bucket count helps spread keys evenly

// Structure representing a single node inside a bucket's linked list
struct Node {
    int key;           // Stored key
    struct Node *next; // Pointer to the next node in the same bucket
};

// Hash function mapping a key to a bucket index from 0 to BUCKETS - 1
int hashFunction(int key) {
    int index = key % BUCKETS;
    if (index < 0) {
        index += BUCKETS; // Handle negative keys safely
    }
    return index;
}

// Function to allocate and initialize a new bucket node
struct Node *createNode(int key) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->key = key;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a key at the front of its bucket chain
void insertKey(struct Node *buckets[], int key) {
    int idx = hashFunction(key);
    struct Node *newNode = createNode(key);

    newNode->next = buckets[idx]; // Link new node before existing chain
    buckets[idx] = newNode;       // Update bucket head
}

// Function to search for a key in its bucket chain
// Returns 1 if found, otherwise returns 0
int searchKey(struct Node *buckets[], int key) {
    int idx = hashFunction(key);
    struct Node *temp = buckets[idx];

    while (temp != NULL) {
        if (temp->key == key) {
            return 1; // Key found in bucket chain
        }
        temp = temp->next;
    }

    return 0; // Key not found
}

// Function to display all buckets and their linked lists
void printTable(struct Node *buckets[]) {
    for (int i = 0; i < BUCKETS; i++) {
        printf("Bucket %d: ", i);
        struct Node *temp = buckets[i];
        while (temp != NULL) {
            printf("%d -> ", temp->key);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

// Function to free all heap memory allocated across every bucket
void freeTable(struct Node *buckets[]) {
    for (int i = 0; i < BUCKETS; i++) {
        struct Node *curr = buckets[i];
        while (curr != NULL) {
            struct Node *temp = curr;
            curr = curr->next;
            free(temp);
        }
        buckets[i] = NULL;
    }
}

int main() {
    struct Node *buckets[BUCKETS] = {NULL}; // Initialize all bucket heads to NULL
    int n, key, target;

    // Ask the user how many keys to insert
    printf("Enter the number of keys to insert: ");
    scanf("%d", &n);

    // Read keys and insert each into its bucket
    printf("Enter %d keys:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insertKey(buckets, key);
    }

    // Display every bucket chain
    printf("\nHash Table:\n");
    printTable(buckets);

    // Search for a target key
    printf("\nEnter a key to search: ");
    scanf("%d", &target);
    if (searchKey(buckets, target)) {
        printf("Key %d found in bucket %d.\n", target, hashFunction(target));
    } else {
        printf("Key %d not found.\n", target);
    }

    freeTable(buckets); // Free all allocated nodes before exiting
    return 0;           // Indicate successful program execution
}
