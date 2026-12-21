/*
 * Program: Reverse an Array using Two-Pointer Technique
 * Time Complexity: O(n) in all cases
 * Space Complexity: O(1) (in-place reversal)
 */

#include <stdio.h>

// Function to reverse the array in-place
void reverseArray(int arr[], int n) {
    int start = 0;      // Pointer starting from the first index
    int end = n - 1;    // Pointer starting from the last index
    int temp;           // Temporary variable for swapping

    // Swap elements from both ends moving toward the center
    while (start < end) {
        // Swap arr[start] and arr[end]
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        // Move pointers inward
        start++;
        end--;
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

    // Display the original array before reversal
    printf("Original array: ");
    printArray(arr, n);

    // Call the reverseArray function
    reverseArray(arr, n);

    // Display the reversed array
    printf("Reversed array: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
