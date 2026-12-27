/*
 * Program: Depth-First Search (DFS) on an Undirected Graph Using Recursion
 * Time Complexity: O(V^2), where V is the number of vertices
 * Space Complexity: O(V^2) for the adjacency matrix and O(V) for visited/recursion stack
 */

#include <stdio.h>

#define MAX 20 // Maximum number of vertices supported

// Recursive helper function to explore as deep as possible along each branch
void dfs(int adj[MAX][MAX], int vertices, int current, int visited[MAX]) {
    visited[current] = 1;   // Mark the current vertex as visited
    printf("%d ", current); // Print the visited vertex

    // Visit every unvisited neighbor connected to 'current'
    for (int next = 0; next < vertices; next++) {
        if (adj[current][next] == 1 && !visited[next]) {
            dfs(adj, vertices, next, visited);
        }
    }
}

int main() {
    int vertices, edges, u, v, start;
    int adj[MAX][MAX] = {0}; // Initialize adjacency matrix with 0s (no edges)
    int visited[MAX] = {0};  // Initialize all vertices as unvisited

    // Ask for the number of vertices and edges
    printf("Enter the number of vertices (max %d): ", MAX);
    scanf("%d", &vertices);

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    // Read undirected edges using 0-based vertex indices
    printf("Enter %d edges (u v):\n", edges);
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        if (u >= 0 && u < vertices && v >= 0 && v < vertices) {
            adj[u][v] = 1; // Mark edge u -> v
            adj[v][u] = 1; // Mark edge v -> u (undirected)
        }
    }

    // Ask for the starting vertex
    printf("Enter the starting vertex (0 to %d): ", vertices - 1);
    scanf("%d", &start);

    // Run DFS if starting vertex is valid
    if (start >= 0 && start < vertices) {
        printf("DFS traversal: ");
        dfs(adj, vertices, start, visited);
        printf("\n");
    } else {
        printf("Invalid starting vertex.\n");
    }

    return 0; // Indicate successful program execution
}
