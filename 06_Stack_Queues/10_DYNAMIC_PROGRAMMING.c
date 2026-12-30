/*
 * Program: Compute the nth Fibonacci Number Using Bottom-Up Dynamic Programming
 * Time Complexity: O(n) in all cases
 * Space Complexity: O(n) for the DP table
 */

#include <stdio.h>

// Function to compute the nth Fibonacci number (0-indexed) using tabulation
long long fibonacciDP(int n) {
    // Base cases for 0 and 1
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }

    long long dp[n + 1]; // Table storing Fibonacci values from 0 to n
    dp[0] = 0;           // First Fibonacci number
    dp[1] = 1;           // Second Fibonacci number

    // Build each next state from the previous two stored states
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n]; // Return the nth Fibonacci value
}

int main() {
    int n;

    // Ask the user for the Fibonacci index
    printf("Enter n (non-negative integer): ");
    scanf("%d", &n);

    // Reject negative inputs
    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 0;
    }

    // Call fibonacciDP and display the result
    long long result = fibonacciDP(n);
    printf("Fibonacci(%d) = %lld\n", n, result);

    return 0; // Indicate successful program execution
}
