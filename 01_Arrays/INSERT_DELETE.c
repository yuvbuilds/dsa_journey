/*
 * Program: Insert and Delete Elements at a Specific Index in an Array
 * Time Complexity: O(n) in worst/average case, O(1) at the end
 * Space Complexity: O(1)
 */

#include <stdio.h>

// Function to insert an element at a given 0-based index
// Returns the updated size of the array
int insertElement(int arr[], int n, int capacity, int index, int value) {
    // Check if the array is already full or index is out of bounds
    if (n >= capacity || index < 0 || index > n) {
        printf("Insertion failed: Invalid index or array is full.\n");
        return n;
    }

    // Shift elements to the right to create space at 'index'
    for (int i = n - 1; i >= index; i--) {
        arr[i + 1] = arr[i];
    }

    arr[index] = value; // Place the new element at the target index
    return n + 1;       // Return increased array size
}

// Function to delete an element from a given 0-based index
// Returns the updated size of the array
int deleteElement(int arr[], int n, int index) {
    // Check if the array is empty or index is out of bounds
    if (n <= 0 || index < 0 || index >= n) {
        printf("Deletion failed: Invalid index or array is empty.\n");
        return n;
    }

    // Shift elements to the left to overwrite the deleted element
    for (int i = index; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    return n - 1; // Return decreased array size
}

// Function to print the elements of the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int capacity = 100; // Maximum fixed capacity of the array
    int arr[100];       // Declare array with extra space for insertion
    int n, index, value;

    // Ask the user for the initial number of elements
    printf("Enter the number of elements (max %d): ", capacity);
    scanf("%d", &n);

    // Read initial array elements from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // --- Perform Insertion ---
    printf("\nEnter the 0-based index to insert at: ");
    scanf("%d", &index);
    printf("Enter the value to insert: ");
    scanf("%d", &value);

    // Call insertElement and update the array size 'n'
    n = insertElement(arr, n, capacity, index, value);
    printf("Array after insertion: ");
    printArray(arr, n);

    // --- Perform Deletion ---
    printf("\nEnter the 0-based index to delete from: ");
    scanf("%d", &index);

    // Call deleteElement and update the array size 'n'
    n = deleteElement(arr, n, index);
    printf("Array after deletion: ");
    printArray(arr, n);

    return 0; // Indicate successful program execution
}
