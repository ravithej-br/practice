#include <stdio.h>

#define INF 999

int main()
{
    int n, i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int cost[n][n];

    printf("Enter cost adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    int visited[n];
    for(i = 0; i < n; i++)
        visited[i] = 0;

    visited[0] = 1;

    int edges = 1;
    int mincost = 0;

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(edges < n)
    {
        int min = INF;
        int a = -1, b = -1;

        // find minimum edge from visited → unvisited
        for(i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        printf("%d edge (%d -> %d) = %d\n", edges++, a, b, min);

        mincost += min;
        visited[b] = 1;
    }

    printf("\nMinimum cost = %d\n", mincost);

    return 0;
}