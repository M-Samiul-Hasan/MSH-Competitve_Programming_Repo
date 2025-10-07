#include <stdio.h>
#include <limits.h>

int main()
{
    int t;
    scanf("%d", &t);
    for (int k = 1; k <= t; k++)
    {
        int n;
        scanf("%d", &n);
        int a[n];

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        int sum = 0;
        int min = INT_MAX;
        for (int i = 0; i < n; i++)
        {

            for (int j = i + 1; j < n; j++)
            {
                sum = a[i] + a[j] + (j+1) - (i+1);
                //printf("%d ", sum);
                if (sum <= min)
                {
                    min = sum;
                }
            }
        }
        printf("%d\n", min);
    }
    return 0;
}