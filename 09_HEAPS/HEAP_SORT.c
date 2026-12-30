/*
 * Program: Sort an Array in Ascending Order Using Heap Sort
 * Time Complexity: O(n log n) in best, average, and worst cases
 * Space Complexity: O(log n) due to the recursion call stack (in-place array)
 */

#include <stdio.h>

// Helper function to swap two integer values
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to maintain the max-heap property inside a heap of size 'heapSize'
void maxHeapify(int arr[], int heapSize, int i) {
    int largest = i;       // Assume current root is largest
    int left = 2 * i + 1;  // Left child index
    int right = 2 * i + 2; // Right child index

    if (left < heapSize && arr[left] > arr[largest]) {
        largest = left;
    }
    if (right < heapSize && arr[right] > arr[largest]) {
        largest = right;
    }

    // Swap and recurse if a child is larger than the root
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        maxHeapify(arr, heapSize, largest);
    }
}

// Function to sort the array in ascending order using Heap Sort
void heapSort(int arr[], int n) {
    // Step 1: Rearrange the array into a Max Heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }

    // Step 2: Move the largest element (root) to the end one by one
    for (int end = n - 1; end > 0; end--) {
        swap(&arr[0], &arr[end]);  // Place current max at its final sorted spot
        maxHeapify(arr, end, 0);   // Restore max-heap on the remaining prefix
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

    // Read array elements from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display the array before sorting
    printf("Original array: ");
    printArray(arr, n);

    // Sort the array using Heap Sort
    heapSort(arr, n);

    // Display the sorted array
    printf("Sorted array: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
