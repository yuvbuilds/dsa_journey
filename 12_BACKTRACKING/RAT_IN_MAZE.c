/*
 * Program: Find a Path in a Binary Maze Using Backtracking (Down and Right Moves)
 * Time Complexity: O(2^(N^2)) in the worst case
 * Space Complexity: O(N^2) for the solution matrix and recursion stack
 */

#include <stdio.h>

#define MAX 10 // Maximum maze dimension supported

// Function to check if cell (row, col) is inside bounds and open (value 1)
int isOpen(int maze[MAX][MAX], int n, int row, int col) {
    return row >= 0 && row < n && col >= 0 && col < n && maze[row][col] == 1;
}

// Recursive backtracking function to reach (n - 1, n - 1) from (row, col)
int solveMaze(int maze[MAX][MAX], int sol[MAX][MAX], int n, int row, int col) {
    // Base case: destination cell reached and open
    if (row == n - 1 && col == n - 1 && maze[row][col] == 1) {
        sol[row][col] = 1;
        return 1;
    }

    // Explore further only if the current cell is valid and open
    if (isOpen(maze, n, row, col)) {
        sol[row][col] = 1; // Mark current cell as part of the path

        // Try moving down first
        if (solveMaze(maze, sol, n, row + 1, col)) {
            return 1;
        }

        // Try moving right next
        if (solveMaze(maze, sol, n, row, col + 1)) {
            return 1;
        }

        sol[row][col] = 0; // Backtrack: unmark dead-end cell
    }

    return 0; // No path from this cell
}

// Function to print the solution matrix
void printMatrix(int mat[MAX][MAX], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int n;
    int maze[MAX][MAX];
    int sol[MAX][MAX] = {0}; // Initialize solution path matrix to 0

    // Ask the user for maze dimension N
    printf("Enter maze size N (1 to %d): ", MAX);
    scanf("%d", &n);

    // Read N x N binary maze (1 = open cell, 0 = blocked wall)
    printf("Enter %dx%d maze (1 for open, 0 for blocked):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &maze[i][j]);
        }
    }

    // Solve starting from top-left cell (0, 0)
    if (solveMaze(maze, sol, n, 0, 0)) {
        printf("Path matrix (1 marks the path):\n");
        printMatrix(sol, n);
    } else {
        printf("No path found from start to destination.\n");
    }

    return 0; // Indicate successful program execution
}
