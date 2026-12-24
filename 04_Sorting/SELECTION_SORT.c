/*
 * Program: Sort an Array in Ascending Order Using Selection Sort
 * Time Complexity: O(n^2) in all cases
 * Space Complexity: O(1) (in-place sorting)
 */

#include <stdio.h>

// Function to perform selection sort
void selectionSort(int arr[], int n) {
    int minIndex; // Index of the smallest element in the unsorted part
    int temp;     // Temporary variable for swapping

    // Move the boundary of the sorted part one index at a time
    for (int i = 0; i < n - 1; i++) {
        minIndex = i; // Assume the first unsorted element is the smallest

        // Search the remaining unsorted part for a smaller element
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // Update minIndex when a smaller value is found
            }
        }

        // Swap the smallest found element with arr[i] if needed
        if (minIndex != i) {
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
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

    // Call the selectionSort function
    selectionSort(arr, n);

    // Display the array after sorting
    printf("Sorted array: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
