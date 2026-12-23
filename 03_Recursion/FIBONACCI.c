/*
 * Program: Print Fibonacci Series Using Recursion
 * Time Complexity: O(2^n) for naive recursion
 * Space Complexity: O(n) due to the maximum recursion depth
 */

#include <stdio.h>

// Function to return the nth Fibonacci number (0-indexed)
int fibonacci(int n) {
    // Base cases: first two terms are 0 and 1
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    // Recursive step: sum of the two preceding terms
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int terms;

    // Ask the user how many terms to print
    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    // Check for invalid term counts
    if (terms <= 0) {
        printf("Please enter a positive integer.\n");
        return 0;
    }

    // Print each term from index 0 up to terms - 1
    printf("Fibonacci series: ");
    for (int i = 0; i < terms; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    return 0; // Indicate successful program execution
}
