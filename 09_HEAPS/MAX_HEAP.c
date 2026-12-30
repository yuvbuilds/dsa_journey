/*
 * Program: Build a Max Heap from an Unsorted Array Using Heapify
 * Time Complexity: O(n) to build the heap, O(log n) per heapify call
 * Space Complexity: O(log n) due to the recursion call stack
 */

#include <stdio.h>

// Helper function to swap two integer values
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to restore the max-heap property at subtree rooted at index 'i'
void maxHeapify(int arr[], int n, int i) {
    int largest = i;         // Assume the current root holds the largest value
    int left = 2 * i + 1;    // Index of the left child
    int right = 2 * i + 2;   // Index of the right child

    // Check if the left child exists and is greater than the current largest
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // Check if the right child exists and is greater than the current largest
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // If a child was larger than the root, swap and continue heapifying down
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

// Function to convert an unsorted array into a valid Max Heap
void buildMaxHeap(int arr[], int n) {
    // Start from the last non-leaf node (n / 2 - 1) down to the root (0)
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

// Function to print the elements of the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;

    // Ask the user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    // Read unsorted array elements from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display the original array
    printf("Original array: ");
    printArray(arr, n);

    // Build the Max Heap in-place
    buildMaxHeap(arr, n);

    // Display the resulting Max Heap array
    printf("Max Heap array: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
