/*
 * Program: Implement a Circular Queue (FIFO) Using a Fixed-Size Array
 * Time Complexity: O(1) for enqueue, dequeue, and getFront; O(n) for display
 * Space Complexity: O(n) for the queue array
 */

#include <stdio.h>

#define MAX 100 // Maximum number of elements the queue can hold

// Structure representing a circular queue
struct Queue {
    int items[MAX]; // Array storing queue elements
    int front;      // Index of the front element
    int rear;       // Index of the rear element
    int count;      // Current number of elements in the queue
};

// Function to initialize the queue as empty
void initQueue(struct Queue *q) {
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}

// Function to check if the queue is empty
int isEmpty(struct Queue *q) {
    return q->count == 0;
}

// Function to check if the queue is full
int isFull(struct Queue *q) {
    return q->count == MAX;
}

// Function to add a new value at the rear of the queue
void enqueue(struct Queue *q, int value) {
    // Reject insertion if the queue has reached capacity
    if (isFull(q)) {
        printf("Queue overflow: cannot enqueue %d.\n", value);
        return;
    }

    q->rear = (q->rear + 1) % MAX; // Wrap rear index around when needed
    q->items[q->rear] = value;     // Store new value at rear
    q->count++;                    // Increase element count
}

// Function to remove and return the front value from the queue
int dequeue(struct Queue *q) {
    // Reject removal if the queue has no elements
    if (isEmpty(q)) {
        printf("Queue underflow: queue is empty.\n");
        return -1;
    }

    int removed = q->items[q->front]; // Save current front value
    q->front = (q->front + 1) % MAX;  // Wrap front index around when needed
    q->count--;                       // Decrease element count
    return removed;
}

// Function to view the front value without removing it
int getFront(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return -1;
    }

    return q->items[q->front];
}

// Function to print queue elements from front to rear
void printQueue(struct Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }

    for (int i = 0; i < q->count; i++) {
        int idx = (q->front + i) % MAX; // Compute circular array index
        printf("%d ", q->items[idx]);
    }
    printf("\n");
}

int main() {
    struct Queue q;
    initQueue(&q); // Initialize an empty queue

    int n, value;

    // Ask the user how many elements to enqueue
    printf("Enter the number of elements to enqueue: ");
    scanf("%d", &n);

    // Enqueue each entered value
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        enqueue(&q, value);
    }

    // Display queue from front to rear
    printf("Queue (front to rear): ");
    printQueue(&q);

    // Peek and dequeue the front element
    if (!isEmpty(&q)) {
        printf("Front element: %d\n", getFront(&q));
        printf("Dequeued element: %d\n", dequeue(&q));
        printf("Queue after dequeue: ");
        printQueue(&q);
    }

    return 0; // Indicate successful program execution
}
