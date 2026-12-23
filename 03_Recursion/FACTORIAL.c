/*
 * Program: Find Factorial of a Non-Negative Integer Using Recursion
 * Time Complexity: O(n) in all cases
 * Space Complexity: O(n) due to the recursion call stack
 */

#include <stdio.h>

// Function to calculate factorial recursively
// Returns n! for n >= 0
long long factorial(int n) {
    // Base case: factorial of 0 or 1 is 1
    if (n == 0 || n == 1) {
        return 1;
    }

    // Recursive step: n! = n * (n - 1)!
    return (long long)n * factorial(n - 1);
}

int main() {
    int n;

    // Ask the user for a non-negative integer
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    // Reject negative inputs because factorial is undefined for them
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }

    // Call the recursive factorial function and store the result
    long long result = factorial(n);

    // Display the calculated factorial
    printf("Factorial of %d is %lld.\n", n, result);

    return 0; // Indicate successful program execution
}
