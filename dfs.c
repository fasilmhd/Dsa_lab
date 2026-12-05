
#include <stdio.h>

// Global variables
int n, adj[20][20], visited[20] = {0};

// DFS function
void dfs(int current)
{
    int i;

    visited[current] = 1;       // Mark current vertex as visited
    printf("%d ", current);     // Print current vertex

    // Check all adjacent vertices
    for (i = 0; i < n; i++)
    {
        // Check if an edge exists and vertex is unvisited
        if (adj[current][i] == 1 && visited[i] == 0)
        {
            dfs(i);             // Recursively visit that vertex
        }
    }
}

int main()
{
    int start, i, j;

    // Read number of vertices
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // Read adjacency matrix
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    // Read starting vertex
    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    // Perform DFS traversal
    printf("DFS Traversal: ");
    dfs(start);

    printf("\n");

    return 0;
}
