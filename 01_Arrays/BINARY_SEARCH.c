/*
 * Program: Binary Search in a Sorted Array
 * Time Complexity: O(log n) in worst/average case, O(1) in best case
 * Space Complexity: O(1)
 */

#include <stdio.h>

// Function to perform binary search
// Returns the index of the target if found, otherwise returns -1
int binarySearch(int arr[], int n, int target) {
    int low = 0;          // Starting index of the search range
    int high = n - 1;     // Ending index of the search range

    // Continue searching while the range is valid
    while (low <= high) {
        // Calculate the middle index (prevents integer overflow)
        int mid = low + (high - low) / 2;

        // Check if the middle element matches the target value
        if (arr[mid] == target) {
            return mid; // Element found; return its 0-based index
        }
        // If target is greater, ignore the left half
        else if (arr[mid] < target) {
            low = mid + 1;
        }
        // If target is smaller, ignore the right half
        else {
            high = mid - 1;
        }
    }

    return -1; // Loop finished without finding the target
}

int main() {
    int n, target;

    // Ask the user for the number of elements in the array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    // Read sorted array elements from the user
    printf("Enter %d elements in sorted (ascending) order:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Ask the user for the value they want to search
    printf("Enter the element to search: ");
    scanf("%d", &target);

    // Call the binarySearch function and store the returned index
    int result = binarySearch(arr, n, target);

    // Display the search result
    if (result != -1) {
        printf("Element %d found at index %d (Position %d).\n", target, result, result + 1);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0; // Indicate successful program execution
}
