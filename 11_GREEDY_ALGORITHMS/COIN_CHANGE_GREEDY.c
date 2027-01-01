/*
 * Program: Find Minimum Coins/Notes for an Amount Using Greedy Selection
 * Note: Optimal for canonical currency systems (such as Indian rupee denominations)
 * Time Complexity: O(d), where d is the number of denominations
 * Space Complexity: O(1) auxiliary space
 */

#include <stdio.h>

// Function to greedily pick the largest denomination that fits at each step
void findMinCoins(int denominations[], int count, int amount) {
    int totalCoins = 0;

    printf("Denominations used: ");

    // Walk from the largest denomination down to the smallest
    for (int i = 0; i < count; i++) {
        while (amount >= denominations[i]) {
            amount -= denominations[i];
            printf("%d ", denominations[i]);
            totalCoins++;
        }
    }

    printf("\nTotal coins/notes used: %d\n", totalCoins);

    // Warn if the remaining amount cannot be formed with given denominations
    if (amount > 0) {
        printf("Remaining amount unable to change: %d\n", amount);
    }
}

int main() {
    // Standard denominations sorted from largest to smallest
    int denominations[] = {500, 200, 100, 50, 20, 10, 5, 2, 1};
    int count = sizeof(denominations) / sizeof(denominations[0]);
    int amount;

    // Ask the user for the target amount
    printf("Enter the amount: ");
    scanf("%d", &amount);

    // Reject negative amounts
    if (amount < 0) {
        printf("Please enter a non-negative amount.\n");
        return 0;
    }

    // Compute and display the greedy breakdown
    findMinCoins(denominations, count, amount);

    return 0; // Indicate successful program execution
}
