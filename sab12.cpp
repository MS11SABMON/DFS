#include <stdio.h>
#include <stdlib.h>

#define MAX 100  // Maximum number of nodes

int adj[MAX][MAX];  // Adjacency matrix for the graph
int visited[MAX];   // Array to track visited nodes
int n;              // Number of nodes in the graph

// DFS function
void dfs(int v) {
    printf("%d ", v);    // Print the current node
    visited[v] = 1;      // Mark the node as visited

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);  // Recursively visit the adjacent node
        }
    }
}

int main() {
    printf("230171601006\n");  // Print statement as required

    int choice;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Choose input method:\n");
    printf("1. Adjacency Matrix\n");
    printf("2. Adjacency List\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        // Input adjacency matrix
        printf("Enter adjacency matrix:\n");
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%d", &adj[i][j]);
            }
        }
    } else if (choice == 2) {
        // Input adjacency list
        int edges, u, v;
        printf("Enter number of edges: ");
        scanf("%d", &edges);

        for (int i = 0; i < edges; i++) {
            printf("Enter edge (u v): ");
            scanf("%d %d", &u, &v);
            adj[u][v] = 1;  // For directed graph, otherwise add adj[v][u] = 1 for undirected
            adj[v][u] = 1;  // Uncomment for undirected graph
        }
    } else {
        printf("Invalid choice.\n");
        return 1;
    }

    // Initialize visited array to 0
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    int start;
    printf("Enter starting node: ");
    scanf("%d", &start);

    printf("DFS traversal starting from node %d:\n", start);
    dfs(start);

    return 0;
}
