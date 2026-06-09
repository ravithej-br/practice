#include <stdio.h>

struct Item
{
    int weight;
    int profit;
    float ratio;
};

int main()
{
    int n, i, j;
    float capacity, totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item item[n], temp;

    printf("Enter profit and weight of items:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d %d", &item[i].profit, &item[i].weight);
        item[i].ratio = (float)item[i].profit / item[i].weight;
    }

    printf("Enter capacity of knapsack: ");
    scanf("%f", &capacity);

    // Sort by profit/weight ratio (descending)
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(item[i].ratio < item[j].ratio)
            {
                temp = item[i];
                item[i] = item[j];
                item[j] = temp;
            }
        }
    }

    printf("\nItems included in knapsack:\n");

    for(i = 0; i < n; i++)
    {
        if(item[i].weight <= capacity)
        {
            printf("Item %d fully included\n", i + 1);
            capacity -= item[i].weight;
            totalProfit += item[i].profit;
        }
        else
        {
            float fraction = capacity / item[i].weight;

            printf("Item %d partially included (%.2f)\n", i + 1, fraction);

            totalProfit += item[i].profit * fraction;
            break;
        }
    }

    printf("\nMaximum Profit = %.2f\n", totalProfit);

    return 0;
}