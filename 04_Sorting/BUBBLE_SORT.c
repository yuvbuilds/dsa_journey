/*
 * Program: Sort an Array in Ascending Order Using Bubble Sort
 * Time Complexity: O(n^2) in worst/average case, O(n) in best case (already sorted)
 * Space Complexity: O(1) (in-place sorting)
 */

#include <stdio.h>

// Function to perform optimized bubble sort
void bubbleSort(int arr[], int n) {
    int temp;    // Temporary variable for swapping
    int swapped; // Tracks whether any swap happened in a pass

    // Outer loop controls the number of passes (n - 1 passes max)
    for (int i = 0; i < n - 1; i++) {
        swapped = 0; // Reset swap flag at the start of each pass

        // Inner loop compares adjacent unsorted elements
        // After pass i, the last i elements are already in their final spot
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap adjacent elements if they are in the wrong order
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1; // Mark that a swap occurred
            }
        }

        // Stop early if no swaps happened (array is already sorted)
        if (!swapped) {
            break;
        }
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

    // Ask the user for the number of elements in the array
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

    // Call the bubbleSort function
    bubbleSort(arr, n);

    // Display the array after sorting
    printf("Sorted array: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
