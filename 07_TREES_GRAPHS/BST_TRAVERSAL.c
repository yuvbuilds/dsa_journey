/*
 * Program: Build a Binary Search Tree (BST) and Run Inorder, Preorder, and Postorder Traversals
 * Time Complexity: O(h) average for insert (O(n) skewed); O(n) for each traversal
 * Space Complexity: O(n) for n nodes plus O(h) recursion stack
 */

#include <stdio.h>
#include <stdlib.h>

// Structure representing a single node in the binary tree
struct Node {
    int data;           // Value stored inside the node
    struct Node *left;  // Pointer to the left child
    struct Node *right; // Pointer to the right child
};

// Function to allocate and initialize a new tree node
struct Node *createNode(int value) {
    // Allocate memory on the heap for one node
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    newNode->data = value; // Store the value
    newNode->left = NULL;  // No left child yet
    newNode->right = NULL; // No right child yet
    return newNode;
}

// Function to insert a value into the BST recursively
struct Node *insertNode(struct Node *root, int value) {
    // Base case: found the empty spot for the new node
    if (root == NULL) {
        return createNode(value);
    }

    // Values smaller than root go to the left subtree
    if (value < root->data) {
        root->left = insertNode(root->left, value);
    }
    // Values greater than root go to the right subtree
    else if (value > root->data) {
        root->right = insertNode(root->right, value);
    }

    return root; // Return unchanged root pointer
}

// Inorder traversal (Left -> Root -> Right): prints BST in sorted order
void inorder(struct Node *root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// Preorder traversal (Root -> Left -> Right)
void preorder(struct Node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

// Postorder traversal (Left -> Right -> Root)
void postorder(struct Node *root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

// Function to free all heap memory used by the tree
void freeTree(struct Node *root) {
    if (root == NULL) {
        return;
    }
    freeTree(root->left);
    freeTree(root->right);
    free(root); // Free parent after both subtrees are freed
}

int main() {
    struct Node *root = NULL; // Start with an empty BST
    int n, value;

    // Ask the user how many nodes to insert
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    // Read node values and insert each into the BST
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insertNode(root, value);
    }

    // Display all three depth-first traversals
    printf("Inorder traversal:   ");
    inorder(root);
    printf("\n");

    printf("Preorder traversal:  ");
    preorder(root);
    printf("\n");

    printf("Postorder traversal: ");
    postorder(root);
    printf("\n");

    freeTree(root); // Free all allocated nodes before exiting
    return 0;       // Indicate successful program execution
}
