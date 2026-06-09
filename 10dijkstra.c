#include <stdio.h>

#define INF 999

int main()
{
    int n, i, j, source;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int cost[n][n];
    int distance[n], visited[n];

    printf("Enter cost adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    // Initialization
    for(i = 0; i < n; i++)
    {
        distance[i] = cost[source][i];
        visited[i] = 0;
    }

    distance[source] = 0;
    visited[source] = 1;

    // Dijkstra main logic
    for(i = 1; i < n; i++)
    {
        int min = INF;
        int u = -1;

        // find nearest unvisited node
        for(j = 0; j < n; j++)
        {
            if(!visited[j] && distance[j] < min)
            {
                min = distance[j];
                u = j;
            }
        }

        visited[u] = 1;

        // update distances
        for(j = 0; j < n; j++)
        {
            if(!visited[j] &&
               distance[u] + cost[u][j] < distance[j])
            {
                distance[j] = distance[u] + cost[u][j];
            }
        }
    }

    printf("\nShortest distances from source %d:\n", source);

    for(i = 0; i < n; i++)
    {
        printf("%d -> %d = %d\n", source, i, distance[i]);
    }

    return 0;
}