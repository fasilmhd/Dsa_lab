
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, count = 0, min, u, v, i, j, cost = 0;
    int adj[10][10];
    int visited[10] = {0};

    printf("Enter no. of vertices: ");
    scanf("%d", &n);

    // Read adjacency matrix
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("Enter cost of element [%d][%d]: ", i, j);
            scanf("%d", &adj[i][j]);
        }
    }

    // Initialize starting vertex
    visited[0] = 1;

    while(count < n - 1)
    {
        min = 999999;

        // Find minimum edge connecting visited and unvisited vertices
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(visited[i] == 1 && visited[j] == 0 &&
                   adj[i][j] != 0 && adj[i][j] < min)
                {
                    min = adj[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        printf("%d -> %d = %d\n", u, v, min);

        cost = cost + min;
        visited[v] = 1;
        count++;
    }

    printf("Minimum cost = %d", cost);

    return 0;
}
