/*
 * Program: Solve the 0/1 Knapsack Problem Using Bottom-Up Dynamic Programming
 * Time Complexity: O(n * W), where n is item count and W is knapsack capacity
 * Space Complexity: O(n * W) for the 2D DP table
 */

#include <stdio.h>

// Helper function to return the larger of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Function to compute the maximum value achievable within capacity W
int knapsack(int weights[], int values[], int n, int W) {
    int dp[n + 1][W + 1]; // dp[i][w] = max value using first i items and capacity w

    // Fill the table row by row from 0 items up to n items
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            // Base case: 0 items or 0 capacity yields 0 value
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            }
            // If current item fits, take the better of including or excluding it
            else if (weights[i - 1] <= w) {
                int include = values[i - 1] + dp[i - 1][w - weights[i - 1]];
                int exclude = dp[i - 1][w];
                dp[i][w] = max(include, exclude);
            }
            // Otherwise, the current item cannot fit so exclude it
            else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    return dp[n][W]; // Bottom-right cell holds the optimal value
}

int main() {
    int n, W;

    // Ask the user for the number of items
    printf("Enter the number of items: ");
    scanf("%d", &n);

    int weights[n]; // Array storing weight of each item
    int values[n];  // Array storing value of each item

    // Read weight and value for each item
    printf("Enter weight and value for %d items:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &weights[i], &values[i]);
    }

    // Ask the user for maximum knapsack capacity
    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    // Compute and display the maximum achievable value
    int maxValue = knapsack(weights, values, n, W);
    printf("Maximum value: %d\n", maxValue);

    return 0; // Indicate successful program execution
}
