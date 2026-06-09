#include <stdio.h>
#include <math.h>

#define MAX 20

int x[MAX];
int solution = 0;

// check safe position
int place(int k, int i)
{
    int j;
    for(j = 1; j < k; j++)
    {
        if(x[j] == i || abs(x[j] - i) == abs(j - k))
            return 0;
    }
    return 1;
}

// print board in matrix form
void printBoard(int n)
{
    int i, j;

    solution++;

    printf("\nSolution %d:\n", solution);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(x[i] == j)
                printf(" Q ");
            else
                printf(" * ");
        }
        printf("\n");
    }
}

// backtracking
void nQueen(int k, int n)
{
    int i;

    for(i = 1; i <= n; i++)
    {
        if(place(k, i))
        {
            x[k] = i;

            if(k == n)
                printBoard(n);
            else
                nQueen(k + 1, n);
        }
    }
}

int main()
{
    int n;

    printf("Enter number of queens: ");
    scanf("%d", &n);

    printf("\nAll possible solutions:\n");

    nQueen(1, n);

    if(solution == 0)
        printf("No solution exists\n");

    return 0;
}