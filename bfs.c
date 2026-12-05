
#include <stdio.h>
#include <stdlib.h>

int n, start;
int adj[20][20], visited[20] = {0};
int queue[10], r = 0, f = 0;

void bfs(int start)
{
    int j, current;

    visited[start] = 1;
    queue[r++] = start;

    while (f < r)
    {
        current = queue[f++];
        printf("%d ", current);

        for (j = 0; j < n; j++)
        {
            if (adj[current][j] == 1 && visited[j] == 0)
            {
                visited[j] = 1;
                queue[r++] = j;
            }
        }
    }
}

int main()
{
    int i, j;

    printf("Enter no. of vertices: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("Enter cost of element [%d][%d]: ", i, j);
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting element: ");
    scanf("%d", &start);

    printf("BFS Traversal: ");
    bfs(start);

    return 0;
}
