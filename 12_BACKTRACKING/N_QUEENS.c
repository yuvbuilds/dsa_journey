/*
 * Program: Solve the N-Queens Problem Using Backtracking
 * Time Complexity: O(N!) in the worst case
 * Space Complexity: O(N^2) for the chessboard plus O(N) recursion stack
 */

#include <stdio.h>

#define MAX 12 // Maximum board dimension supported

// Function to check whether placing a queen at (row, col) is safe
// Checks only columns to the left because queens are placed column by column
int isSafe(int board[MAX][MAX], int n, int row, int col) {
    // Check the same row on the left side
    for (int j = 0; j < col; j++) {
        if (board[row][j] == 1) {
            return 0;
        }
    }

    // Check the upper-left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1) {
            return 0;
        }
    }

    // Check the lower-left diagonal
    for (int i = row, j = col; i < n && j >= 0; i++, j--) {
        if (board[i][j] == 1) {
            return 0;
        }
    }

    return 1; // Position is safe from attack
}

// Recursive backtracking function to place queens column by column
// Returns 1 if a valid arrangement is found, otherwise returns 0
int solveNQueens(int board[MAX][MAX], int n, int col) {
    // Base case: all N queens have been placed safely
    if (col >= n) {
        return 1;
    }

    // Try placing a queen in every row of the current column
    for (int row = 0; row < n; row++) {
        if (isSafe(board, n, row, col)) {
            board[row][col] = 1; // Place queen

            // Recurse to place queens in the remaining columns
            if (solveNQueens(board, n, col + 1)) {
                return 1;
            }

            board[row][col] = 0; // Backtrack: remove queen and try next row
        }
    }

    return 0; // No valid row found in this column
}

// Function to print the solved chessboard
void printBoard(int board[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%c ", board[i][j] ? 'Q' : '.');
        }
        printf("\n");
    }
}

int main() {
    int n;
    int board[MAX][MAX] = {0}; // Initialize all board cells to 0 (empty)

    // Ask the user for the board size N
    printf("Enter board size N (1 to %d): ", MAX);
    scanf("%d", &n);

    // Validate the entered size
    if (n < 1 || n > MAX) {
        printf("Invalid board size.\n");
        return 0;
    }

    // Run backtracking solver starting from column 0
    if (solveNQueens(board, n, 0)) {
        printf("One valid %d-Queens solution:\n", n);
        printBoard(board, n);
    } else {
        printf("No solution exists for N = %d.\n", n);
    }

    return 0; // Indicate successful program execution
}
