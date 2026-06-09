#include <stdio.h>
#include <time.h>

int max(int a, int b)
{
    if(a > b)
        return a;
    else
        return b;
}

int main()
{
    int n, W;

    printf("Enter number of items: ");
    scanf("%d", &n);

    int wt[n], profit[n];

    printf("Enter weights:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &wt[i]);

    printf("Enter profits:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &profit[i]);

    printf("Enter capacity: ");
    scanf("%d", &W);

    clock_t start, end;
    start = clock();

    int dp[n + 1][W + 1];

    for(int i = 0; i <= n; i++)
    {
        for(int w = 0; w <= W; w++)
        {
            if(i == 0 || w == 0)
                dp[i][w] = 0;

            else if(wt[i - 1] <= w)
            {
                dp[i][w] = max(
                    profit[i - 1] + dp[i - 1][w - wt[i - 1]],
                    dp[i - 1][w]
                );
            }

            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    end = clock();

    printf("\nMaximum Profit = %d\n", dp[n][W]);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Time Taken = %lf seconds\n", time_taken);

    return 0;
}