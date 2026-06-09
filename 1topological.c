#include <stdio.h>

int a[10][10], indegree[10], stack[10], result[10];
int n, top = -1, k = 0;

void readGraph()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void topologicalSort()
{
    int i, j, v;

    // Find indegree
    for(i = 0; i < n; i++)
    {
        indegree[i] = 0;
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(a[i][j] == 1)
            {
                indegree[j]++;
            }
        }
    }

    // Push vertices with indegree 0
    for(i = 0; i < n; i++)
    {
        if(indegree[i] == 0)
        {
            stack[++top] = i;
        }
    }

    while(top != -1)
    {
        v = stack[top--];
        result[k++] = v;

        for(i = 0; i < n; i++)
        {
            if(a[v][i] == 1)
            {
                indegree[i]--;

                if(indegree[i] == 0)
                {
                    stack[++top] = i;
                }
            }
        }
    }
}

int main()
{
    int i;

    printf("Topological Sorting of a Directed Graph\n");

    readGraph();
    topologicalSort();

    if(k == n)
    {
        printf("Topological Order: ");
        for(i = 0; i < n; i++)
        {
            printf("%d ", result[i]);
        }
    }
    else
    {
        printf("Topological ordering does not exist");
    }

    return 0;
}