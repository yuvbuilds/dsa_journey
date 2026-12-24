/*
 * Program: Sort an Array in Ascending Order Using Insertion Sort
 * Time Complexity: O(n^2) in worst/average case, O(n) in best case (already sorted)
 * Space Complexity: O(1) (in-place sorting)
 */

#include <stdio.h>

// Function to perform insertion sort
void insertionSort(int arr[], int n) {
    // Start from index 1 because a single element at index 0 is already sorted
    for (int i = 1; i < n; i++) {
        int key = arr[i]; // Element to insert into the sorted left side
        int j = i - 1;    // Last index of the sorted left side

        // Shift elements greater than key one position to the right
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        // Place key into its correct sorted position
        arr[j + 1] = key;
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

    // Call the insertionSort function
    insertionSort(arr, n);

    // Display the array after sorting
    printf("Sorted array: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
