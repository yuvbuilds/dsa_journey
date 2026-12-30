/*
 * Program: Find the Length of the Longest Common Subsequence (LCS) Using DP
 * Time Complexity: O(m * n), where m and n are the two string lengths
 * Space Complexity: O(m * n) for the 2D DP table
 */

#include <stdio.h>
#include <string.h>

// Helper function to return the larger of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Function to compute the LCS length between strings s1 and s2
int lcsLength(char s1[], char s2[]) {
    int m = strlen(s1);
    int n = strlen(s2);
    int dp[m + 1][n + 1]; // dp[i][j] = LCS length of s1[0..i-1] and s2[0..j-1]

    // Fill the table from empty prefixes up to full strings
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            // Base case: an empty prefix shares 0 characters
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            }
            // Matching characters extend the diagonal subproblem by 1
            else if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            }
            // Mismatched characters take the best of skipping one character
            else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    return dp[m][n]; // Bottom-right cell holds the final LCS length
}

int main() {
    char s1[100];
    char s2[100];

    // Read the first string and strip the trailing newline
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    // Read the second string and strip the trailing newline
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    // Compute and display the LCS length
    int result = lcsLength(s1, s2);
    printf("Length of Longest Common Subsequence: %d\n", result);

    return 0; // Indicate successful program execution
}
