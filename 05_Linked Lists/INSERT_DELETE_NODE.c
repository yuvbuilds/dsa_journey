/*
 * Program: Insert at Beginning/End and Delete by Value in a Singly Linked List
 * Time Complexity: O(1) insert at beginning, O(n) insert at end or delete by value
 * Space Complexity: O(1) auxiliary space per operation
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
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a new node at the beginning of the list
void insertAtBeginning(struct Node **head, int value) {
    struct Node *newNode = createNode(value);
    newNode->next = *head; // Point new node to the current head
    *head = newNode;       // Move head to the new node
}

// Function to insert a new node at the end of the list
void insertAtEnd(struct Node **head, int value) {
    struct Node *newNode = createNode(value);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to delete the first node matching 'target'
void deleteByValue(struct Node **head, int target) {
    // Nothing to delete if the list is empty
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node *temp = *head;

    // Special case: the head node itself holds the target value
    if (temp->data == target) {
        *head = temp->next; // Shift head to the second node
        free(temp);         // Free the old head node
        return;
    }

    // Search for the node just before the target node
    struct Node *prev = NULL;
    while (temp != NULL && temp->data != target) {
        prev = temp;
        temp = temp->next;
    }

    // Target was not found anywhere in the list
    if (temp == NULL) {
        printf("Value %d not found in the list.\n", target);
        return;
    }

    prev->next = temp->next; // Bypass the target node
    free(temp);              // Free the removed node
}

// Function to print all nodes from head to NULL
void printList(struct Node *head) {
    struct Node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to free all heap memory used by the list
void freeList(struct Node *head) {
    struct Node *temp;

    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL; // Start with an empty list
    int n, value, target;

    // Build initial list
    printf("Enter the number of initial nodes: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insertAtEnd(&head, value);
    }

    // --- Insert at Beginning ---
    printf("\nEnter a value to insert at the beginning: ");
    scanf("%d", &value);
    insertAtBeginning(&head, value);
    printf("After insertion: ");
    printList(head);

    // --- Delete by Value ---
    printf("\nEnter a value to delete: ");
    scanf("%d", &target);
    deleteByValue(&head, target);
    printf("After deletion: ");
    printList(head);

    freeList(head); // Free all allocated nodes before exiting
    return 0;       // Indicate successful program execution
}
