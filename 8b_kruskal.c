#include <stdio.h>

#define INF 999

int parent[10];

// Find root of a node
int find(int i)
{
    while(parent[i] != 0)
        i = parent[i];
    return i;
}

// Union two sets
void uni(int i, int j)
{
    parent[j] = i;
}

int main()
{
    int n, i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int cost[10][10];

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

    int ne = 1;
    int mincost = 0;

    printf("\nEdges in Minimum Spanning Tree:\n");

    // We need n-1 edges
    while(ne < n)
    {
        int min = INF;
        int a = -1, b = -1;

        // STEP 1: Find smallest edge in matrix
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        // STEP 2: Check cycle using find()
        int u = find(a);
        int v = find(b);

        // STEP 3: If no cycle, include edge
        if(u != v)
        {
            printf("%d edge (%d - %d) = %d\n", ne++, a, b, min);
            mincost += min;
            uni(u, v);
        }

        // STEP 4: Remove this edge so it is not selected again
        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum cost = %d\n", mincost);

    return 0;
}