/*
 * Program: Linear Search in an Array
 * Time Complexity: O(n) in worst/average case, O(1) in best case
 * Space Complexity: O(1)
 */

#include <stdio.h>

// Function to perform linear search
// Returns the index of the target if found, otherwise returns -1
int linearSearch(int arr[], int n, int target) {
    // Loop through every element in the array from index 0 to n-1
    for (int i = 0; i < n; i++) {
        // Check if the current element matches the target value
        if (arr[i] == target) {
            return i; // Element found; return its 0-based index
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

    // Read array elements from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Ask the user for the value they want to search
    printf("Enter the element to search: ");
    scanf("%d", &target);

    // Call the linearSearch function and store the returned index
    int result = linearSearch(arr, n, target);

    // Display the search result
    if (result != -1) {
        printf("Element %d found at index %d (Position %d).\n", target, result, result + 1);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0; // Indicate successful program execution
}

