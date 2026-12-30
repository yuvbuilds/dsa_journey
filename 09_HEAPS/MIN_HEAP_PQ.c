/*
 * Program: Implement a Min-Heap Priority Queue (Insert, Peek, Extract Min)
 * Time Complexity: O(log n) for insert and extractMin, O(1) for getMin
 * Space Complexity: O(n) for the heap array
 */

#include <stdio.h>

#define MAX 100 // Maximum number of elements in the priority queue

// Structure representing a Min-Heap
struct MinHeap {
    int items[MAX]; // Array storing heap elements
    int size;       // Current number of elements in the heap
};

// Helper function to swap two integer values
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to initialize the Min-Heap as empty
void initHeap(struct MinHeap *h) {
    h->size = 0;
}

// Function to move a newly inserted element up to restore min-heap order
void siftUp(struct MinHeap *h, int index) {
    while (index > 0) {
        int parent = (index - 1) / 2; // Compute parent index

        // Stop if parent is already smaller than or equal to current node
        if (h->items[parent] <= h->items[index]) {
            break;
        }

        swap(&h->items[parent], &h->items[index]);
        index = parent; // Continue checking from the parent slot
    }
}

// Function to move the root element down to restore min-heap order
void siftDown(struct MinHeap *h, int index) {
    while (1) {
        int smallest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < h->size && h->items[left] < h->items[smallest]) {
            smallest = left;
        }
        if (right < h->size && h->items[right] < h->items[smallest]) {
            smallest = right;
        }

        if (smallest == index) {
            break; // Heap property is satisfied
        }

        swap(&h->items[index], &h->items[smallest]);
        index = smallest;
    }
}

// Function to insert a value into the Min-Heap
void insert(struct MinHeap *h, int value) {
    if (h->size >= MAX) {
        printf("Heap overflow: cannot insert %d.\n", value);
        return;
    }

    h->items[h->size] = value; // Place new value at the next open slot
    siftUp(h, h->size);        // Bubble it up to its valid spot
    h->size++;                 // Increase heap size
}

// Function to return the minimum value without removing it
int getMin(struct MinHeap *h) {
    if (h->size == 0) {
        printf("Heap is empty.\n");
        return -1;
    }

    return h->items[0]; // Root always holds the smallest value
}

// Function to remove and return the minimum value from the Min-Heap
int extractMin(struct MinHeap *h) {
    if (h->size == 0) {
        printf("Heap underflow: heap is empty.\n");
        return -1;
    }

    int minVal = h->items[0];            // Save current minimum
    h->size--;                           // Shrink heap size
    h->items[0] = h->items[h->size];     // Move last element to the root
    siftDown(h, 0);                      // Push it down to restore order
    return minVal;
}

// Function to print the current heap array
void printHeap(struct MinHeap *h) {
    for (int i = 0; i < h->size; i++) {
        printf("%d ", h->items[i]);
    }
    printf("\n");
}

int main() {
    struct MinHeap h;
    initHeap(&h); // Initialize an empty Min-Heap

    int n, value;

    // Ask the user how many elements to insert
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Insert each entered value into the Min-Heap
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(&h, value);
    }

    // Display heap array and extract the minimum element
    printf("Min-Heap array: ");
    printHeap(&h);

    if (h.size > 0) {
        printf("Minimum element (peek): %d\n", getMin(&h));
        printf("Extracted minimum: %d\n", extractMin(&h));
        printf("Min-Heap after extract: ");
        printHeap(&h);
    }

    return 0; // Indicate successful program execution
}
