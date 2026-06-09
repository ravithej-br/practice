#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter n: ");
    scanf("%d", &n);

    int a[n], dir[n];

    // Initialize numbers and directions
    for(i = 0; i < n; i++)
    {
        a[i] = i + 1;
        dir[i] = -1;   // -1 = Left, 1 = Right
    }

    int fact = 1;
    for(i = 1; i <= n; i++)
        fact = fact * i;

    // Print first permutation
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    for(int count = 1; count < fact; count++)
    {
        int mobile = 0;
        int pos = -1;

        // Find largest mobile element
        for(i = 0; i < n; i++)
        {
            if(dir[a[i]-1] == -1 && i > 0)
            {
                if(a[i] > a[i-1] && a[i] > mobile)
                {
                    mobile = a[i];
                    pos = i;
                }
            }

            if(dir[a[i]-1] == 1 && i < n-1)
            {
                if(a[i] > a[i+1] && a[i] > mobile)
                {
                    mobile = a[i];
                    pos = i;
                }
            }
        }

        // Move mobile element
        if(dir[mobile-1] == -1)
        {
            int temp = a[pos];
            a[pos] = a[pos-1];
            a[pos-1] = temp;
            pos--;
        }
        else
        {
            int temp = a[pos];
            a[pos] = a[pos+1];
            a[pos+1] = temp;
            pos++;
        }

        // Reverse directions of larger elements
        for(i = 0; i < n; i++)
        {
            if(a[i] > mobile)
                dir[a[i]-1] = -dir[a[i]-1];
        }

        // Print permutation
        for(i = 0; i < n; i++)
            printf("%d ", a[i]);

        printf("\n");
    }

    return 0;
}