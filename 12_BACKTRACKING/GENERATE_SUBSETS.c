/*
 * Program: Generate All Subsets (Power Set) of an Array Using Backtracking
 * Time Complexity: O(n * 2^n) to generate and print all 2^n subsets
 * Space Complexity: O(n) for the current subset buffer and recursion stack
 */

#include <stdio.h>

// Function to print the current subset stored in 'subset[0..subSize-1]'
void printSubset(int subset[], int subSize) {
    printf("{ ");
    for (int i = 0; i < subSize; i++) {
        printf("%d ", subset[i]);
    }
    printf("}\n");
}

// Recursive backtracking function deciding whether to include arr[index]
void generateSubsets(int arr[], int n, int index, int subset[], int subSize) {
    // Base case: every element has been decided upon
    if (index == n) {
        printSubset(subset, subSize);
        return;
    }

    // Choice 1: Include arr[index] in the current subset
    subset[subSize] = arr[index];
    generateSubsets(arr, n, index + 1, subset, subSize + 1);

    // Choice 2: Backtrack (exclude arr[index]) and move to the next element
    generateSubsets(arr, n, index + 1, subset, subSize);
}

int main() {
    int n;

    // Ask the user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];    // Input array
    int subset[n]; // Temporary array holding the active subset

    // Read array elements from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Generate and print all subsets starting from index 0
    printf("All subsets:\n");
    generateSubsets(arr, n, 0, subset, 0);

    return 0; // Indicate successful program execution
}
