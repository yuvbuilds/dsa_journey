/*
 * Program: Implement a Stack (LIFO) Using a Fixed-Size Array
 * Time Complexity: O(1) for push, pop, and peek; O(n) for display
 * Space Complexity: O(n) for the stack array
 */

#include <stdio.h>

#define MAX 100 // Maximum number of elements the stack can hold

// Structure representing the stack
struct Stack {
    int items[MAX]; // Array storing stack elements
    int top;        // Index of the top element (-1 when empty)
};

// Function to initialize the stack as empty
void initStack(struct Stack *s) {
    s->top = -1;
}

// Function to check if the stack is empty
int isEmpty(struct Stack *s) {
    return s->top == -1;
}

// Function to check if the stack is full
int isFull(struct Stack *s) {
    return s->top == MAX - 1;
}

// Function to push a new value onto the top of the stack
void push(struct Stack *s, int value) {
    // Prevent stack overflow if array is already full
    if (isFull(s)) {
        printf("Stack overflow: cannot push %d.\n", value);
        return;
    }

    s->top++;                  // Move top up by one slot
    s->items[s->top] = value;  // Store the new value at top
}

// Function to remove and return the top value from the stack
int pop(struct Stack *s) {
    // Prevent stack underflow if stack has no elements
    if (isEmpty(s)) {
        printf("Stack underflow: stack is empty.\n");
        return -1;
    }

    int removed = s->items[s->top]; // Save the current top value
    s->top--;                       // Move top down by one slot
    return removed;
}

// Function to view the top value without removing it
int peek(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
        return -1;
    }

    return s->items[s->top];
}

// Function to display stack elements from top to bottom
void printStack(struct Stack *s) {
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
        return;
    }

    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->items[i]);
    }
    printf("\n");
}

int main() {
    struct Stack s;
    initStack(&s); // Initialize an empty stack

    int n, value;

    // Ask the user how many elements to push
    printf("Enter the number of elements to push: ");
    scanf("%d", &n);

    // Push each entered value onto the stack
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        push(&s, value);
    }

    // Display stack from top to bottom
    printf("Stack (top to bottom): ");
    printStack(&s);

    // Peek and pop the top element
    if (!isEmpty(&s)) {
        printf("Top element (peek): %d\n", peek(&s));
        printf("Popped element: %d\n", pop(&s));
        printf("Stack after pop: ");
        printStack(&s);
    }

    return 0; // Indicate successful program execution
}
