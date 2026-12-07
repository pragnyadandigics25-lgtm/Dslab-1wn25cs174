#include <stdbool.h>
#include <stdio.h>

#define MAX_VERTICES 100

void dfs(int adj[MAX_VERTICES][MAX_VERTICES], int num_vertices, int vertex, bool visited[]) {
    visited[vertex] = true;

    for (int i = 0; i < num_vertices; i++) {
        if (adj[vertex][i] == 1 && !visited[i]) {
            dfs(adj, num_vertices, i, visited);
        }
    }
}

bool is_connected(int adj[MAX_VERTICES][MAX_VERTICES], int num_vertices) {
    if (num_vertices == 0) {
        return true;
    }

    bool visited[MAX_VERTICES] = {false};

    // Start traversal from vertex 0
    dfs(adj, num_vertices, 0, visited);

    // Verify that every vertex was reached
    for (int i = 0; i < num_vertices; i++) {
        if (!visited[i]) {
            return false;
        }
    }

    return true;
}

int main(void) {
    int num_vertices;
    int adj[MAX_VERTICES][MAX_VERTICES];

    printf("Enter the number of vertices (max %d): ", MAX_VERTICES);
    if (scanf("%d", &num_vertices) != 1 || num_vertices < 0 || num_vertices > MAX_VERTICES) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter the %dx%d adjacency matrix:\n", num_vertices, num_vertices);
    for (int i = 0; i < num_vertices; i++) {
        for (int j = 0; j < num_vertices; j++) {
            if (scanf("%d", &adj[i][j]) != 1) {
                printf("Invalid matrix input.\n");
                return 1;
            }
        }
    }

    if (is_connected(adj, num_vertices)) {
        printf("The graph is connected.\n");
    } else {
        printf("The graph is not connected.\n");
    }

    return 0;
}

