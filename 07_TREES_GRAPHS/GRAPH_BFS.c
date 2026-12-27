/*
 * Program: Breadth-First Search (BFS) on an Undirected Graph Using an Adjacency Matrix
 * Time Complexity: O(V^2), where V is the number of vertices
 * Space Complexity: O(V^2) for the adjacency matrix and O(V) for queue/visited arrays
 */

#include <stdio.h>

#define MAX 20 // Maximum number of vertices supported

// Function to perform BFS starting from 'start' vertex
void bfs(int adj[MAX][MAX], int vertices, int start) {
    int visited[MAX] = {0}; // Tracks visited vertices (0 = unvisited, 1 = visited)
    int queue[MAX];         // Simple array queue for level-order exploration
    int front = 0;          // Index of the next vertex to dequeue
    int rear = 0;           // Index where the next vertex will be enqueued

    // Mark the starting vertex as visited and add it to the queue
    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS traversal: ");

    // Continue until all reachable vertices have been processed
    while (front < rear) {
        int current = queue[front++]; // Dequeue front vertex
        printf("%d ", current);

        // Enqueue every unvisited neighbor connected to 'current'
        for (int next = 0; next < vertices; next++) {
            if (adj[current][next] == 1 && !visited[next]) {
                visited[next] = 1;
                queue[rear++] = next;
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices, edges, u, v, start;
    int adj[MAX][MAX] = {0}; // Initialize adjacency matrix with 0s (no edges)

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

    // Run BFS if starting vertex is valid
    if (start >= 0 && start < vertices) {
        bfs(adj, vertices, start);
    } else {
        printf("Invalid starting vertex.\n");
    }

    return 0; // Indicate successful program execution
}
