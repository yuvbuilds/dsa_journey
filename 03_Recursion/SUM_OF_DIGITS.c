/*
 * Program: Find the Sum of Digits of an Integer Using Recursion
 * Time Complexity: O(d), where d is the number of digits
 * Space Complexity: O(d) due to the recursion call stack
 */

#include <stdio.h>

// Function to compute the sum of digits recursively
int sumOfDigits(int n) {
    // Convert negative numbers to positive before processing
    if (n < 0) {
        n = -n;
    }

    // Base case: no digits left to add
    if (n == 0) {
        return 0;
    }

    // Recursive step: last digit (n % 10) + sum of remaining digits (n / 10)
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int n;

    // Ask the user for an integer
    printf("Enter an integer: ");
    scanf("%d", &n);

    // Call the recursive sumOfDigits function and store the result
    int result = sumOfDigits(n);

    // Display the sum of digits
    printf("Sum of digits of %d is %d.\n", n, result);

    return 0; // Indicate successful program execution
}
