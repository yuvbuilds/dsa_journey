/*
 * Program: Create and Traverse a Singly Linked List
 * Time Complexity: O(n) to build and traverse the list
 * Space Complexity: O(n) for n dynamically allocated nodes
 */

#include <stdio.h>
#include <stdlib.h>

// Structure representing a single node in the linked list
struct Node {
    int data;          // Value stored inside the node
    struct Node *next; // Pointer to the next node in the list
};

// Function to allocate and initialize a new node
struct Node *createNode(int value) {
    // Allocate memory on the heap for one node
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value; // Store the value
    newNode->next = NULL;  // New node does not point to anything yet
    return newNode;
}

// Function to append a new node at the end of the list
void insertAtEnd(struct Node **head, int value) {
    struct Node *newNode = createNode(value);

    // If the list is empty, the new node becomes the head
    if (*head == NULL) {
        *head = newNode;
        return;
    }

    // Walk to the last node whose next pointer is NULL
    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode; // Link the last node to the new node
}

// Function to print all nodes from head to NULL
void printList(struct Node *head) {
    struct Node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next; // Move to the next node
    }
    printf("NULL\n");
}

// Function to free all heap memory used by the list
void freeList(struct Node *head) {
    struct Node *temp;

    while (head != NULL) {
        temp = head;       // Save current node
        head = head->next; // Advance before freeing
        free(temp);        // Release memory
    }
}

int main() {
    struct Node *head = NULL; // Start with an empty list
    int n, value;

    // Ask the user how many nodes to create
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    // Read node values and append each to the list
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insertAtEnd(&head, value);
    }

    // Display the linked list
    printf("Linked List: ");
    printList(head);

    freeList(head); // Free all allocated nodes before exiting
    return 0;       // Indicate successful program execution
}
